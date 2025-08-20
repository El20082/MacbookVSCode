#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, T;
    cin >> N >> T;
    long dp[T + 1];
    fill(dp, dp + T + 1, -1);
    dp[0] = 0;
    long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        long dp_cpy[T + 1];
        copy(dp, dp + T + 1, dp_cpy);
        int pp, vp, pa, va, pg, vg;
        cin >> pp >> vp >> pa >> va >> pg >> vg;
        for (int j = 0; j <= T; ++j)
        {
            if (dp[j] != -1)
            {
                if (j + pp <= T)
                {
                    dp_cpy[j + pp] = max(dp_cpy[j + pp], dp[j] + vp);
                    ans = max(ans, dp_cpy[j + pp]);
                }
                if (j + pa <= T)
                {
                    dp_cpy[j + pa] = max(dp_cpy[j + pa], dp[j] + va);
                    ans = max(ans, dp_cpy[j + pa]);
                }
                if (j + pg <= T)
                {
                    dp_cpy[j + pg] = max(dp_cpy[j + pg], dp[j] + vg);
                    ans = max(ans, dp_cpy[j + pg]);
                }
            }
        }
        copy(dp_cpy, dp_cpy + T + 1, dp);
    }
    cout << ans << endl;
}