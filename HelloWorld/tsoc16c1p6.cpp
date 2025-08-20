#include <bits/stdc++.h>
using namespace std;
int dp[1001][1001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    string a, b;
    cin >> a >> b;
    for (int i = 1; i <= N; ++i)
        dp[i][0] = ceil((float)i / 3);
    for (int i = 1; i <= M; ++i)
        dp[0][i] = ceil((float)i / 3);
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            if (a[i - 1] == b[j - 1])
                dp[i][j] = dp[i - 1][j - 1];
            else
                dp[i][j] = min({dp[i - 1][j], dp[max(0, i - 2)][j], dp[max(0, i - 3)][j], dp[i][j - 1], dp[i][max(0, j - 2)], dp[i][max(0, j - 3)], dp[i - 1][j - 1]}) + 1;
        }
    }
    cout << dp[N][M] << "\n";
}