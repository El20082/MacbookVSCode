#include <bits/stdc++.h>
using namespace std;

int N, W;
vector<pair<int, bool>> adjList[201];
int dp[201][201][2];
bool vis[201], root[201];
int mod = 1e9 + 7;

void dfs(int u, bool wolf)
{
    if (wolf)
        dp[u][1][1] = 1;
    else
        dp[u][0][0] = 1;
    for (auto x : adjList[u])
    {
        if (!vis[x.first])
        {
            dfs(x.first, 0);
            dfs(x.first, 1);
            vis[x.first] = true;
        }
        for (int i = W; i >= 0; --i)
        {
            int ans = 0;
            for (int j = 0; j <= i; ++j)
            {
                if (wolf)
                {
                    if (x.second)
                        ans = (ans + dp[x.first][j][0] * dp[u][i - j][1]) % mod;
                    else
                        ans = (ans + dp[x.first][j][1] * dp[u][i - j][1]) % mod;
                }
                else
                    ans = (ans + (dp[x.first][j][0] + dp[x.first][j][1]) * dp[u][i - j][0]) % mod;
            }
            dp[u][i][wolf] = ans;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M;
    cin >> N >> W >> M;
    fill(root, root + 201, true);
    for (int i = 0; i < M; ++i)
    {
        char c;
        int a, b;
        cin >> c >> a >> b;
        root[b] = false;
        if (c == 'D')
            adjList[a].push_back({b, 0});
        else
            adjList[a].push_back({b, 1});
    }
    for (int i = 1; i <= N; ++i)
    {
        if (root[i])
            adjList[0].push_back({i, 1});
    }
    dfs(0, 0);
    cout << dp[0][W][0] << "\n";
}