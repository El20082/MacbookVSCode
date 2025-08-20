#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
int psa[101][30];
int dp[101][101][30];

int recur(int l, int r, int b)
{
    if (b < 0)
        return 0;
    if (l >= r)
        return 0;
    if (dp[l][r][b] != -1)
        return dp[l][r][b];
    int ans = 500;
    int ato0 = psa[r][b] - psa[l - 1][b], tot = r - l + 1;
    ans = min(ans, min(tot - ato0, ato0) + recur(l, r, b - 1));
    for (int i = l; i < r; ++i)
    {
        int to0 = psa[i][b] - psa[l - 1][b], to1 = r - i - (psa[r][b] - psa[i][b]);
        int x = recur(l, i, b - 1), y = recur(i + 1, r, b - 1);
        ans = min(ans, to0 + to1 + x + y);
    }
    dp[l][r][b] = ans;
    return ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        for (int k = 0; k < 30; ++k)
        {
            if ((x >> k) & 1)
                psa[i][k] += 1;
            psa[i][k] += psa[i - 1][k];
        }
    }
    cout << recur(1, N, 29) << "\n";
}
