#include <bits/stdc++.h>
using namespace std;

int dp[201][201];
int N;

int recur(int l, int r)
{
    if (r < 0 || l > r)
        return 0;
    if (dp[l][r] != 0)
        return dp[l][r];
    int a = min(recur(l + 1, r - 1), recur(l + 2, r)) + dp[l][l];
    int b = min(recur(l, r - 2), recur(l + 1, r - 1)) + dp[r][r];
    dp[l][r] = max(a, b);
    return dp[l][r];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(dp, 0, sizeof(dp));
    int tot = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        dp[i][i] = x;

        tot += x;
    }
    recur(1, N);
    cout << dp[1][N] << " " << tot - dp[1][N] << endl;
}
