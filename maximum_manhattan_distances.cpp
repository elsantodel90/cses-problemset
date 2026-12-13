#include <iostream>

using namespace std;

const int INF = 2000000001;

using tint = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    int min_x = INF , min_y = INF;
    int max_x = -INF, max_y = -INF;
    for (int i=0; i < N; i++)
    {
        int ox,oy;
        cin >> ox >> oy;
        int x = ox-oy;
        int y = ox+oy;
        
        #define upd(mes, z) do {mes##_##z = mes(mes##_##z, z); } while (false)
        upd(min,x);
        upd(min,y);
        upd(max,x);
        upd(max,y);
        
        tint ret = max(tint(max_x) - min_x, tint(max_y) - min_y);
        cout << ret << "\n";
    }
    return 0;
}
