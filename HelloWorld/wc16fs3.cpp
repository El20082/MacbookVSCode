#include <bits/stdc++.h>
using namespace std;
long long dp[401][400];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    memset(dp, -1, sizeof(dp));
    int arr[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        fill(dp[i], dp[i] + 400, 1000);
        cin >> arr[i];
    }
    fill(dp[0], dp[0] + 400, 1000);
    dp[0][0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int k = 0; k <= N - i + 1; ++k)
        {
            long long t = 0;
            for (int n = i; n <= i + k; ++n)
                t += max(0, k - arr[n]);
            for (int j = 0; j <= K; ++j)
            {
                dp[i + k][j + 1] = min(dp[i + k][j + 1], dp[i - 1][j] + t);
            }
        }
    }
    cout << dp[N][K + 1] << "\n";
}