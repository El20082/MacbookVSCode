#include <bits/stdc++.h>
using namespace std;

int dp[81], nxt[81], len[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
        cin >> len[i];
    int r1, c1, r2, c2;
    cin >> r1 >> c1 >> r2 >> c2;
    if (r1 > r2)
    {
        swap(r1, r2);
        swap(c1, c2);
    }
    fill(dp, dp + 81, INT_MAX);
    dp[c1] = 0;
    for (int i = c1 - 1; i >= 1; --i)
        dp[i] = dp[i + 1] + 1;
    for (int i = c1 + 1; i <= len[r1]; ++i)
        dp[i] = dp[i - 1] + 1;
    for (int i = r1 + 1; i <= r2; ++i)
    {
        nxt[1] = min(dp[1] + 1, dp[len[i - 1]] + 1);

        for (int j = 1; j <= 80; ++j)
        {
            nxt[j] = min()
        }
    }
}