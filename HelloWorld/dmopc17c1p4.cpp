#include <bits/stdc++.h>
using namespace std;

long long dp0[5001];
long long dp1[5001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, H;
    cin >> N >> H;
    for (int i = 0; i < N; ++i)
    {
        int g, h, q, t; // g gold h hour to get, q gold per t hours
        cin >> g >> h >> q >> t;
        for (int j = 1; j <= H; ++j)
        {
            dp1[j] = 0;
            if (j - h >= 0)
                dp1[j] = max(dp1[j], dp0[j - h] + g);
            if (j - t >= 0 && dp1[j - t] != 0)
                dp1[j] = max(dp1[j], dp1[j - t] + q);
        }
        for (int j = 0; j <= H; ++j)
            dp0[j] = max(dp0[j], dp1[j]);
    }
    long long ans = 0;
    for (int i = 0; i <= H; ++i)
        ans = max(ans, dp0[i]);
    cout << ans << "\n";
}