#include <bits/stdc++.h>
using namespace std;

bitset<1000> arr[501], dp[501];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, C, M;
    cin >> R >> C >> M;
    for (int i = 0; i < R; ++i)
    {
        string s;
        cin >> s;
        for (int j = 0; j < C; ++j)
        {
            if (s[j] == '.')
            {
                arr[i][j + 500] = 1;
            }
        }
        dp[i] = arr[i];
    }
    string ops;
    cin >> ops;
    for (int i = 0; i < ops.length(); ++i)
    {
        char c = ops[i];
        bitset<1000> cur[501];
        if (c == 'W' || c == '?')
            for (int j = 0; j < R; ++j)
                cur[j] = (dp[j] >> 1);
        if (c == 'E' || c == '?')
            for (int j = 0; j < R; ++j)
                cur[j] |= (dp[j] << 1);
        if (c == 'N' || c == '?')
            for (int j = 0; j < R - 1; ++j)
                cur[j] |= dp[j + 1];
        if (c == 'S' || c == '?')
            for (int j = 1; j < R; ++j)
                cur[j] |= dp[j - 1];
        for (int j = 0; j < R; ++j)
        {
            dp[j] = (cur[j] & arr[j]);
        }
    }
    int ans = 0;
    for (int i = 0; i < R; ++i)
        ans += dp[i].count();
    cout << ans << "\n";
}