#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    int first_str[n];
    int last = -1;
    int dp[n];
    fill(dp, dp + n, 0);
    for (int i = 0; i < n; ++i)
        cin >> first_str[i];
    for (int i = 0; i < m; ++i)
    {
        int dp_nxt[n];
        int nxt;
        cin >> nxt;
        for (int j = 0; j < n; ++j)
        {
            if (first_str[j] == nxt)
            {
                dp[j] = max(1, dp[j]);
                for (int k = 0; k < j; ++k)
                {
                    if (first_str[k] == last)
                        dp[j] = max(dp[k] + 1, dp[j]);
                }
            }
        }
        last = nxt;
    }
    int ans = 0;
    for (int i = 0; i < n; ++i)
        ans = max(ans, dp[i]);
    cout << ans << endl;
}