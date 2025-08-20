#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int x, y, z;
    cin >> x >> y >> z;
    int N;
    cin >> N;
    double ans = INT_MAX;
    for (int i = 0; i < N; ++i)
    {
        int cx, cy, cz;
        cin >> cx >> cy >> cz;
        double d = (double)(sqrt(pow(cx - x, 2) + pow(cy - y, 2)));
        if (cz <= z)
            ans = min(ans, z - cz + d / 2);
        else
        {
            double t = (cz - z) / 4;
            ans = min(ans, t + max((double)0, (d - t * 3) / 2));
        }
    }
    cout << setprecision(10) << ans << "\n";
}