#include <bits/stdc++.h>
using namespace std;

int dp[101];
int dp1[101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, T;
    cin >> N >> T;
    for (int i = 0; i < N; ++i)
    {
        int lvl;
        cin >> lvl;
        int tt = 0, xt = 0;
        for (int i = 0; i < lvl; ++i)
        {
            int t, x;
            cin >> t >> x;
            tt += t;
            xt += x;
            for (int i = T; i >= tt; --i)
                dp1[i] = max(dp1[i], dp[i - tt] + xt);
        }
        for (int i = 0; i <= T; ++i)
            dp[i] = dp1[i];
    }
    int ans = 0;
    for (int i = 0; i <= T; ++i)
        ans = max(ans, dp[i]);
    cout << ans << "\n";
}