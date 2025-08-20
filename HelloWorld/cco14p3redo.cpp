#include <bits/stdc++.h>
using namespace std;

int N, W, M;
vector<pair<int, bool>> adjList[201];
int dp[201][201][2];
bool r[201], vis[201];
const int mod = 1e9 + 7;

void dfs(int u, int wolf)
{
    dp[u][wolf][wolf] = 1;
    for (auto k : adjList[u])
    {
        int x = k.first, cmd = k.second;
        if (!vis[x])
        {
            dfs(x, 0);
            dfs(x, 1);
            vis[x] = true;
        }
        for (int i = W; i >= 0; --i)
        {
            int cnt = 0;
            for (int j = 0; j <= i; ++j)
            {
                if (wolf)
                {
                    if (cmd)
                        cnt = (cnt + (dp[x][j][0] * dp[u][i - j][1]) % mod) % mod;
                    else
                        cnt = (cnt + dp[x][j][1] * dp[u][i - j][1]) % mod;
                }
                else
                    cnt = (cnt + (((dp[x][j][0] + dp[x][j][1]) % mod) * dp[u][i - j][0]) % mod) % mod;
            }
            dp[u][i][wolf] = cnt;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> W >> M;
    for (int i = 0; i < M; ++i)
    {
        char cmd;
        int a, b;
        cin >> cmd >> a >> b;
        r[b] = true;
        if (cmd == 'A')
            adjList[a].push_back({b, 1});
        else
            adjList[a].push_back({b, 0});
    }
    for (int i = 1; i <= N; ++i)
    {
        if (!r[i])
            adjList[0].push_back({i, 1});
    }
    dfs(0, 0);
    cout << dp[0][W][0] << "\n";
}