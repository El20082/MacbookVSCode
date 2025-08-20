#include <bits/stdc++.h>
using namespace std;

bool dp[101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(dp, dp + 101, false);
    dp[0] = true;
    for (int i = 0; i < N; ++i)
    {
        int cnt = 0;
        string s;
        cin >> s;
        for (int j = 0; j < M; ++j)
        {
            if (s[j] == '1')
                cnt += 1;
        }
        dp[cnt] = true;
        for (int j = 0; j < M; ++j)
        {
            if (dp[j])
            {
                if (j + cnt <= M)
                    dp[j + cnt] = true;
                else
                    dp[2 * M - (j + cnt)] = true;
            }
        }
    }
    for (int i = M; i >= 0; --i)
        if (dp[i])
        {
            for (int j = 1; j <= i; ++j)
                cout << 1;
            for (int j = i + 1; j <= M; ++j)
                cout << 0;
            break;
        }
    cout << "\n";
}