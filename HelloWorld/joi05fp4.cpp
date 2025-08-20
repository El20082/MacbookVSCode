#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[101];
bool vis[101];
bool bigvis[101];

pair<int, int> dfs(int cur, int dist)
{
    if (adjList[cur].empty())
        return {cur, dist + 1};

    int m = cur, md = dist;
    for (auto k : adjList[cur])
    {
        if (!vis[k])
        {
            vis[k] = true;
            bigvis[k] = true;
            auto nxt = dfs(k, dist + 1);
            if (nxt.second > md)
            {
                md = nxt.second;
                m = nxt.first;
            }
        }
    }
    return {m, md};
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int node = 0;
    for (int i = 0; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        node = max(node, b);
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    int ans = 0;
    for (int i = 1; i <= node; ++i)
    {
        if (!bigvis[i])
        {
            bigvis[i] = true;
            vis[i] = true;
            auto a = dfs(1, 1);
            fill(vis, vis + N + 1, false);
            vis[a.first] = true;
            auto b = dfs(a.first, 1);
            cout << a.first << " " << b.first << "\n";
            ans = max(ans, b.second);
        }
    }
    cout << ans << "\n";
}