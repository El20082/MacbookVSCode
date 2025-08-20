#include <bits/stdc++.h>
using namespace std;

long long dp[5001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < N; ++i)
    {
        long long n, v, p;
        cin >> n >> v >> p;
        long long cnt = 0;
        for (int k = 1; cnt + k <= n; k *= 2)
        {
            for (int j = 5000; j >= k * v; --j)
                dp[j] = max(dp[j], dp[j - k * v] + k * p);
            cnt += k;
        }
        if (n - cnt > 0)
            for (int j = 5000; j >= (n - cnt) * v; --j)
                dp[j] = max(dp[j], dp[j - (n - cnt) * v] + (n - cnt) * p);
    }
    for (int i = 1; i <= 5000; ++i)
        dp[i] = max(dp[i - 1], dp[i]);
    long long ans = -LLONG_MAX;
    for (int i = 0; i < M; ++i)
    {
        long long c, f;
        cin >> c >> f;
        ans = max(ans, dp[c] - f);
    }
    cout << ans << "\n";
}