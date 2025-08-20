#include <bits/stdc++.h>
using namespace std;
#define int long long

int N;
int psa[401];
bool dp[401][401];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            if (i >= j)
                dp[i][j] = true;
    for (int i = 1; i <= N; ++i)
    {
        cin >> psa[i];
        psa[i] = psa[i] + psa[i - 1];
    }
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N - i; ++j)
            for (int a = j, b = j + i; a <= j + i; ++a)
            {
                if (a > b)
                    break;
                while (psa[a] - psa[j - 1] > psa[j + i] - psa[b - 1] && a <= b)
                    b--;
                if (psa[a] - psa[j - 1] == psa[j + i] - psa[b - 1] && dp[j][a] && dp[a + 1][b - 1] && dp[b][j + i])
                {
                    dp[j][j + i] = true;
                    break;
                }
            }
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
        for (int j = i; j <= N; ++j)
            if (dp[i][j])
                ans = max(ans, psa[j] - psa[i - 1]);
    cout << ans << endl;
}