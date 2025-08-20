#include <bits/stdc++.h>
using namespace std;

string s;
int psa[401];
int dp[401][401];

int recur(int l, int r)
{
    if (l > r)
        return 0;
    if (dp[l][r] != -1)
        return dp[l][r];
    dp[l][r] = 0;
    for (int i = l; i <= r; ++i)
    {
        if (s[i - 1] == 'H')
            dp[l][r] = max(dp[l][r], recur(l, i - 1) + recur(i + 1, r) + r - l + 1);
    }
    return dp[l][r];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int K;
    cin >> s >> K;
    memset(dp, -1, sizeof(dp));
    for (int i = 1; i <= s.length(); ++i)
    {
        if (s[i - 1] == 'H')
            psa[i] += 1;
        psa[i] = psa[i - 1] + psa[i];
    }
    int ans = 0;
    for (int i = 1; i <= s.length(); ++i)
    {
        for (int j = i; j <= s.length(); ++j)
        {
            if (psa[j] - psa[i - 1] == K)
            {
                ans = max(ans, recur(i, j));
            }
        }
    }
    cout << ans << "\n";
}