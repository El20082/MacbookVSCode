#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, K;
    cin >> N >> K;
    long long dp[(N * (N + 1)) / 2 + 1];
    fill(dp, dp + (N * (N + 1)) / 2 + 1, 0);
    long long last[(N * (N + 1)) / 2 + 1];
    fill(last, last + (N * (N + 1)) / 2 + 1, 0);
    for (long i = 1; i <= N; ++i)
    {
        long long cur_change[(N * (N + 1)) / 2 + 1];
        fill(cur_change, cur_change + (N * (N + 1)) / 2 + 1, 0);
        for (long j = i + 1; j <= (N * (N + 1)) / 2; ++j)
            cur_change[j] += dp[j - i];

        cur_change[i] += 1;
        for (long j = 1; j <= (N * (N + 1)) / 2; ++j)
            dp[j] += last[j];
        copy(cur_change, cur_change + (N * N + 1) / 2 + 1, last);
    }
    for (long j = 1; j <= (N * (N + 1)) / 2; ++j)
        dp[j] += last[j];
    long long ans = 0;
    for (long i = (N * (N + 1)) / 2; i > K; --i)
        ans += dp[i];
    cout << ans << endl;
}