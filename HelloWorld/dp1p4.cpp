#include <bits/stdc++.h>
using namespace std;

#define int long long

int dp[100001], last[26];
int mod = 10007;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    s = " " + s;
    for (int i = 1; i < s.length(); ++i)
    {
        int c = (int)(s[i] - 'a');
        if (last[c] == 0)
            dp[i] = ((dp[i - 1] * 2) % mod + 1) % mod;
        else
            dp[i] = ((dp[i - 1] * 2) % mod - dp[last[c] - 1] + mod) % mod;
        last[c] = i;
    }
    cout << dp[s.length() - 1] << "\n";
}