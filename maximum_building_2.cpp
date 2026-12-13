#include <iostream>
#include <algorithm>
#include <vector>
#include <cassert>

using namespace std;

#define forn(i,n) for(int i=0;i<int(n);i++)
#define forsn(i,s,n) for(int i=int(s);i<int(n);i++)
#define dforn(i,n) for(int i=int(n)-1;i>=0;i--)

#define SIZE(c) int((c).size())
#define ALL(c) begin(c), end(c)

vector<int> prevLower(const vector<int> &v, bool orEqual) {
    vector<int> ret(SIZE(v), -1);
    forn(i, SIZE(ret))
    for(int j=i-1; j>=0; j=ret[j])
    if (v[j] - orEqual < v[i]) {
        ret[i] = j;
        break;
    }
    return ret;
}

vector<int> prevLower(const vector<int> &v) {
    return prevLower(v, false);
}

vector<int> nextLowerOrEqual(vector<int> v) {
    reverse(ALL(v));
    vector<int> ret = prevLower(v, true);
    reverse(ALL(ret));
    forn(i, SIZE(ret))
        ret[i] = SIZE(ret) - 1 - ret[i];
    return ret;
}

const int MAXN = 1024;
int ret[MAXN][MAXN];

void acumRectangles(const vector<int> &v) {
    vector<int> pl = prevLower(v);
    vector<int> pr = nextLowerOrEqual(v);
    forn(i, SIZE(v)) {
        assert(pl[i] < i);
        assert(pr[i] > i);
        int L = i - pl[i] - 1;
        int R = pr[i] - i - 1;
        int h = v[i];
        ret[h][L+R+1]++;
        ret[h][L]--;
        ret[h][R]--;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    cin >> n >> m;
    vector<int> v(m, 0);
    forn(i,n) {
        string row;
        cin >> row;
        forn(j,m)
        if (row[j] == '*')
            v[j] = 0;
        else if (row[j] == '.')
            v[j]++;
        else
            assert(false);
        acumRectangles(v);
    }
    // "Fubini trick" linear transformations for our purposes
    dforn(i,n+1)
    forn(iterations, 2)
    dforn(j,m)
        ret[i][j] += ret[i][j+1];

    dforn(i,n)
    dforn(j,m+1)
        ret[i][j] += ret[i+1][j];
    
    forsn(i,1,n+1) {
        forsn(j,1,m+1) {
            if (j > 1)
                cout << " ";
            cout << ret[i][j];
        }
        cout << "\n";
    }
        
    return 0;
}
