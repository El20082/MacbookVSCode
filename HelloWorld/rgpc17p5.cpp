#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int a, b;
    cin >> b >> a;
    string str1, str2;
    cin >> str2 >> str1;
    long dp[a + 1];
    for (int i = 0; i <= a; ++i)
        dp[i] = i;
    long ans = 0;
    for (int i = 1; i <= b; ++i)
    {
        long nxt[a + 1];
        fill(nxt, nxt + a + 1, INT_MAX);
        nxt[0] = i;
        for (int j = 1; j <= a; ++j)
        {
            if (str1[j - 1] == str2[i - 1])
                nxt[j] = dp[j - 1];
            else
                nxt[j] = min(min(dp[j], nxt[j - 1]), dp[j - 1]) + 1;
            if (i == b && j != a)
                ans += nxt[j];
        }
        copy(nxt, nxt + a + 1, dp);
    }
    cout << ans << endl;
}