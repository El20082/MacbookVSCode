#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long x, y;
    cin >> x >> y;
    long dp[x + 1][y + 1];
    for (int i = 1; i <= x; ++i)
        for (int j = 1; j <= y; ++j)
            dp[i][j] = i * j;
    int q;
    cin >> q;
    for (int i = 0; i < q; ++i)
    {
        int a, b;
        cin >> a >> b;
        dp[a][b] = 0;
    }
    for (int i = 1; i <= x; ++i)
        for (int j = 1; j <= y; ++j)
        {
            for (int k = 1; k <= i - 1; ++k)
            {
                dp[i][j] = min(dp[k][j] + dp[i - k][j], dp[i][j]);
            }
            for (int k = 1; k <= j - 1; ++k)
            {
                dp[i][j] = min(dp[i][k] + dp[i][j - k], dp[i][j]);
            }
        }
    cout << dp[x][y] << endl;
}