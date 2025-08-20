#include <bits/stdc++.h>
using namespace std;

int N, D;
int dp[301][700];
int colour[301];
vector<int> adjList[301];

void dfs(int v)
{
    dp[v][300] = 1;
    if (adjList[v].empty())
    {
        dp[v][colour[v] + 300] = 0;
        return;
    }
    else if (adjList[v].size() == 1)
    {
        dfs(adjList[v][0]);
        for (int i = -N; i <= N; ++i)
        {
            if (i + colour[v] + 300 >= 0 && i + colour[v] + 300 <= 600)
                dp[v][i + colour[v] + 300] = min(dp[v][i + colour[v] + 300], dp[adjList[v][0]][i + 300]);
        }
        return;
    }
    dfs(adjList[v][0]);
    dfs(adjList[v][1]);
    for (int i = -N; i <= N; ++i)
    {
        for (int j = -N; j <= N; ++j)
            if (i + j + colour[v] + 300 >= 0 && i + j + colour[v] <= 600)
                dp[v][i + j + colour[v] + 300] = min(dp[v][i + j + colour[v] + 300], dp[adjList[v][0]][i + 300] + dp[adjList[v][1]][j + 300]);
    }
}

int main()
{
    int N, D;
    cin >> N >> D;
    for (int i = 0; i <= N; ++i)
        for (int j = 0; j <= 600; ++j)
            dp[i][j] = 100000;
    for (int i = 0; i < N; ++i)
    {
        int cur, col, n;
        cin >> cur >> col >> n;
        colour[cur] = col;
        if (col == 0)
            colour[cur] -= 1;
        for (int j = 0; j < n; ++j)
        {
            int x;
            cin >> x;
            adjList[cur].push_back(x);
        }
    }
    dfs(0);
    if (dp[0][300 + D] == 100000)
        cout << -1 << "\n";
    else
        cout << dp[0][300 + D] << "\n";
}