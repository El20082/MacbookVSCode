#include <bits/stdc++.h>
using namespace std;

#define int long long

int N, T, Q;
int dp[2001], t[2001];
const int mod = 1e9 + 7;

void print()
{
    for (int i = 1; i <= T; ++i)
        cout << dp[i] << " ";
    cout << "\n";
}

int sum(int x)
{
    int ss = 0;
    for (int i = 0; i <= x; ++i)
        ss = (ss + dp[i]) % mod;
    return ss;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T >> Q;
    dp[0] = 1;
    for (int k = 1; k <= N; ++k)
    {
        cin >> t[k];
        for (int i = T; i >= t[k]; --i)
            dp[i] = (dp[i] + dp[i - t[k]]) % mod;
    }
    for (int zz = 0; zz < Q; ++zz)
    {
        int a, b, q;
        cin >> a >> b >> q;
        q -= t[a] + t[b];
        for (int i = t[a]; i <= T; ++i)
            dp[i] = (dp[i] - dp[i - t[a]] + mod) % mod;
        for (int i = t[b]; i <= T; ++i)
            dp[i] = (dp[i] - dp[i - t[b]] + mod) % mod;
        cout << sum(q) << "\n";
        for (int i = T; i >= t[a]; --i)
            dp[i] = (dp[i] + dp[i - t[a]] + mod) % mod;
        for (int i = T; i >= t[b]; --i)
            dp[i] = (dp[i] + dp[i - t[b]] + mod) % mod;
    }
}