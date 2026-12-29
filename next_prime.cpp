#include <iostream>
#include <algorithm>
#include <cassert>
#include <vector>
#include <bitset>
#include <stack>
#include <set>
#include <map>
#include <queue>
#include <string>
#include <cstring>

using namespace std;

#define forn(i,n) for(int i=0;i<int(n);i++)
#define forsn(i,s,n) for(int i=int(s);i<int(n);i++)
#define dforn(i,n) for(int i=int(n)-1;i>=0;i--)
#define dforsn(i,s,n) for(int i=int(n)-1;i>=int(s);i--)

#define DBG(x) cerr << #x << " = " << (x) << endl

#define SIZE(c) int((c).size())
#define ALL(c) begin(c),end(c)

typedef long long tint;

const int MAX_GAP = 1000;
const int MAX_ROOT = 1000000;

bitset<MAX_GAP> isPrime;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int TT;
    cin >> TT;
    forn(tt,TT)
    {
        tint N;
        cin >> N;
        // isPrime[i] dice si es primo el N+1+i
        isPrime.set();
        const tint MAX_NUM = N+1+MAX_GAP;
        forsn(d, 2, MAX_ROOT)
        {
            tint j = N+1;
            j += (d-j%d) % d;
            if (j == d)
                j += d;
            for (; j < MAX_NUM ; j += d)
                isPrime.reset(j-(N+1));
        }
        int i=0;
        while (!isPrime[i])
            i++;
        cout << N+1+i << "\n";
    }
    return 0;
}
