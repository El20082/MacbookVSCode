#include <bits/stdc++.h>
using namespace std;

int len = 0, cnt = 0;
int adjList[100001], deg[100001];
int vis[100001];

void dfs(int u, int dist)
{
    if (vis[u] != 0)
    {
        len = dist - vis[u];
        cnt = len;
        return;
    }
    vis[u] = dist;
    dfs(adjList[u], dist + 1);
    if (cnt > 0)
    {
        deg[u] = 0;
        cnt -= 1;
    }
    else
        deg[u] = deg[adjList[u]] + 1;
}

void dfs1(int u)
{
    if (vis[u] != 0)
        return;
    vis[u] = 1;
    dfs1(adjList[u]);
    deg[u] = deg[adjList[u]] + 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
        cin >> adjList[i];
    dfs(1, 1);
    for (int i = 2; i <= N; ++i)
    {
        if (!vis[i])
            dfs1(i);
    }
    if (len == N)
    {
        cout << (N - 1) * 2 << "\n";
        return 0;
    }
    int ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        ans = max(ans, deg[i]);
    }
    cout << (len + ans - 1) * 2 << "\n";
}