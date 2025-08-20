#include <bits/stdc++.h>
using namespace std;
int N, M;
char grid[101][101];
int psa[101][101];
int dp[101][101];
set<int> obs[101];

int recur(int r, int c)
{
    if (dp[r][c] != -1)
        return dp[r][c];
    if (c == M)
    {
        auto d = obs[c].lower_bound(r);
        if (*d == N + 1)
            return dp[r][c] = psa[N][c] - psa[r - 1][c];
        else
            return dp[r][c] = -2;
    }
    auto d = obs[c].lower_bound(r);
    auto u = obs[c].lower_bound(r);
    if (u != obs[c].begin())
        u--;
    int ans = -2;
    for (int i = *u + 1; i < r; ++i)
        if (grid[i][c + 1] != '*')
        {
            int nxt = recur(i, c + 1);
            if (nxt != -2)
                ans = max(ans, psa[r][c] - psa[i - 1][c] + nxt);
        }

    for (int i = r; i < *d; ++i)
        if (grid[i][c + 1] != '*')
        {
            int nxt = recur(i, c + 1);
            if (nxt != -2)
                ans = max(ans, psa[i][c] - psa[r - 1][c] + nxt);
        }
    return dp[r][c] = ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    while (N != 0 && M != 0)
    {
        memset(dp, -1, sizeof(dp));
        memset(psa, 0, sizeof(psa));
        for (int i = 1; i <= 100; ++i)
            obs[i].clear();
        for (int i = 1; i <= N; ++i)
            for (int j = 1; j <= M; ++j)
            {
                cin >> grid[i][j];
                if (grid[i][j] == '*')
                    obs[j].insert(i);
            }
        for (int i = 1; i <= M; ++i)
        {
            obs[i].insert(0);
            obs[i].insert(N + 1);
            for (int j = 1; j <= N; ++j)
            {
                if (grid[j][i] == '.')
                    psa[j][i] = psa[j - 1][i];
                else if (grid[j][i] != '*')
                    psa[j][i] = psa[j - 1][i] + ((int)(grid[j][i]) - '0');
            }
        }
        cout << recur(N, 1) << "\n";
        cin >> N >> M;
    }
}