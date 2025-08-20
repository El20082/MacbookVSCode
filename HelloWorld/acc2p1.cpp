#include <bits/stdc++.h>
using namespace std;

long long dp[101][101][101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;

    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            for (int k = 0; k <= N; ++k)
                dp[i][j][k] = INT_MAX;

    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
        {
            cin >> dp[i][j][1];
            if (dp[i][j][1] == 0 && i != j)
                dp[i][j][1] = INT_MAX;
        }

    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            for (int k = 1; k <= N; ++k)
                dp[i][j][1] = min(dp[i][j][1], dp[i][k][1] + dp[k][j][1]);

    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            for (int k = 1; k <= N; ++k)
                for (int d = 2; d <= N; ++d)
                    dp[i][j][d] = min(dp[i][j][d], max(dp[i][k][d - 1], dp[k][j][1]));

    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        if (dp[a][b][c] == INT_MAX)
            cout << 0 << "\n";
        else
            cout << dp[a][b][c] << "\n";
    }
}