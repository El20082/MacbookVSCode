#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    string w1;
    cin >> N >> w1;
    string w2 = w1;
    reverse(w2.begin(), w2.end());
    int dp[2][N + 1];
    fill(dp[0], dp[0] + N + 1, 0);
    for (int i = 1; i <= N; ++i)
    {
        fill(dp[1], dp[1] + N + 1, 0);
        for (int j = 1; j <= N; ++j)
        {
            if (w1[i - 1] == w2[j - 1])
            {
                dp[1][j] = dp[0][j - 1] + 1;
            }
            else
                dp[1][j] = max(dp[0][j], dp[1][j - 1]);
        }
        copy(dp[1], dp[1] + N + 1, dp[0]);
    }
    cout << N - dp[0][N] << endl;
}