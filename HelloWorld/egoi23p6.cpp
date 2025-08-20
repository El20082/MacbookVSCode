#include <bits/stdc++.h>
using namespace std;

#define int long long

int dp[101][5001]; // ith int, i ints chosen, i swaps

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    int N, F, T;
    cin >> N >> F >> T;
    dp[0][0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        for (int j = F; j > 0; --j)
        {
            for (int k = 0; k + i < 5000; ++k)
            {
                if (dp[j - 1][k] != -1)
                {
                    dp[j][k + i] = max(dp[j][k + i], dp[j - 1][k] + x);
                }
            }
        }
    }
    for (int i = (F + 1) * (F) / 2; i < 5000; ++i)
    {
        if (dp[F][i] >= T)
        {
            cout << i - F * (F + 1) / 2 << "\n";
            return 0;
        }
    }
    cout << "NO\n";
}
