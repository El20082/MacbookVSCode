#include <bits/stdc++.h>
using namespace std;

bool poss[101];
int dp[101];
int dp1[101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    poss[0] = true;
    for (int i = 0; i < N; ++i)
    {
        int x, y, b, s;
        cin >> x >> y >> b >> s;
        fill(dp1, dp1 + 101, -INT_MAX);
        for (int k = 0; k <= x; ++k)
            for (int j = 0; j <= 100 - k; ++j)
                if (poss[j])
                    dp1[j + k] = max(dp1[j + k], dp[j] - k * b - (j + k) * M);
        swap(dp, dp1);
        fill(poss, poss + 101, false);
        poss[0] = true;
        for (int i = 0; i <= 30; ++i)
        {
            if (dp[i] != -INT_MAX)
            {
                poss[i] = true;
                cout << dp[i] << " ";
            }
            else
                cout << "x" << " ";
        }
        cout << "\n";
        fill(dp1, dp1 + 101, -INT_MAX);
        for (int k = 0; k <= y; ++k)
            for (int j = k; j <= 100; ++j)
                if (poss[j])
                    dp1[j - k] = max(dp1[j - k], dp[j] + k * s - (j - k) * M);
        swap(dp, dp1);
        fill(poss, poss + 101, false);
        poss[0] = true;
        for (int i = 0; i <= 30; ++i)
        {
            if (dp[i] != -INT_MAX)
            {
                poss[i] = true;
                cout << dp[i] << " ";
            }
            else
                cout << "x" << " ";
        }
        cout << "\n";
    }
    int ans = 0;
    for (int i = 0; i <= 100; ++i)
        ans = max(ans, dp[i]);
    cout << ans << "\n";
}