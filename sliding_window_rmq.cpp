#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <numeric>
#include <queue>
#include <cassert>

using namespace std;

#define forn(i,n) for(int i=0;i<(n);i++)
#define forsn(i,s,n) for(int i=(s);i<(n);i++)

#define DBG(x) cerr << #x << " = " << (x) << endl
#define SIZE(c) int((c).size())
#define ALL(c) begin(c),end(c)

typedef long long tint;

template <typename T>
struct Item
{
    int index;
    T value;
};

template<typename T>
struct SWRMQ
{
    int a,b;
    deque<Item<T>> q;
    SWRMQ() : a(0), b(0) {}
    const Item<T> &min() const
    {
        assert(!q.empty());
        return q.front();
    }
    void incA()
    {
        assert(!q.empty());
        assert(a < b);
        if (a == q.front().index)
            q.pop_front();
        a++;
    }
    void incB(const T& value)
    {
        while (!q.empty() && q.back().value >= value)
            q.pop_back();
        q.push_back({b++, value});
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,k;
    cin >> n >> k;
    int x,a,b,c;
    cin >> x >> a >> b >> c;
    int ret = 0;
    SWRMQ<int> rmq;
    forn(i, n)
    {
        rmq.incB(x);
        if (i >= k)
            rmq.incA();
        if (i+1 >= k)
            ret ^= rmq.min().value;
        x = int((a*tint(x)+b)%c);
    }
    cout << ret << "\n";
    return 0;
}
