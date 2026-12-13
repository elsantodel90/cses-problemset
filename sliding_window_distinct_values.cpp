#include <iostream>
#include <algorithm>
#include <vector>
#include <cassert>

using namespace std;

#define forn(i,n) for(int i=0;i<(n);i++)
#define forsn(i,s,n) for(int i=(s);i<(n);i++)

#define DBG(x) cerr << #x << " = " << (x) << endl
#define SIZE(c) int((c).size())
#define ALL(c) begin(c),end(c)

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,k;
    cin >> n >> k;
    
    vector<int> v(n);
    forn(i,n)
        cin >> v[i];
    vector<int> c = v;
    sort(ALL(c));
    c.erase(unique(ALL(c)), end(c));
    #define INDEX(x) (lower_bound(ALL(c), x) - begin(c))
    vector<int> h(SIZE(c), 0);
    int nonZero = 0;
    forn(i,n)
    {
        nonZero += (h[INDEX(v[i])]++ == 0);
        if (i >= k-1)
        {
            // Ventana [i+1-k, i+1)
            if (i >= k)
                cout << " ";
            cout << nonZero;
            int firstValue = v[i+1-k];
            nonZero -= --h[INDEX(firstValue)] == 0;
        }
    }
    cout << "\n";
    return 0;
}
