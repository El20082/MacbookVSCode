#include <bits/stdc++.h>
using namespace std;

string s;
int dp[301][301];

int recur(int l, int r)
{
    if (l > r)
        return 0;
    if (l == r)
        return 1;
    if (dp[l][r] != -1)
        return dp[l][r];
    int ans = 1000;
    if ((s[l - 1] == '[' && s[r - 1] == ']') || (s[l - 1] == '(' && s[r - 1] == ')'))
        ans = recur(l + 1, r - 1);
    for (int i = l; i < r; ++i)
        ans = min(ans, recur(l, i) + recur(i + 1, r));
    return dp[l][r] = ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> s;
    memset(dp, -1, sizeof(dp));
    cout << recur(1, s.length()) << "\n";
}