#include <iostream>

using namespace std;

const int MOD = 1000000007;

int f[5100];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    cout << "1\n";
    for(int n=3;n<=N;n++) {
        int prev = 1;
        f[n-2] = 1;
        for (int k=1;k<n-1;k++) {
            int nprev = f[k];
            f[k] = int(((long long)(n-k) * prev + (long long)(k+1) * f[k])%MOD);
            prev = nprev;
            if (n == N) cout << f[k] << "\n";
        }
    }
    if (N >= 2) cout << "1\n";
    
    return 0;
}
