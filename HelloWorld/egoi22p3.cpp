#include <bits/stdc++.h>
using namespace std;

int GetMove();
int MakeMove(int v);

bool vis[200001], adj[200001];
int lst = -1;
vector<int> adjList[200001];

void dfs(int u)
{
    if (vis[u])
        return;
    vis[u] = true;
    for (auto k : adjList[u])
    {
        dfs(k);
    }
    if (adj[u] && lst != -1)
        lst = -1;
    else
        lst = u;
}

void SocialEngineering(int n, int m, vector<pair<int, int>> edges)
{
    for (auto k : edges)
    {
        adjList[k.first].push_back(k.second);
        adjList[k.second].push_back(k.first);
        if (k.first == 1)
            adj[k.second] = true;
        if (k.second == 1)
            adj[k.first] = true;
    }
    if (adjList[1].size() % 2 == 1)
        return;
    dfs(1);
    if (!stk.empty())
        return;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
}
