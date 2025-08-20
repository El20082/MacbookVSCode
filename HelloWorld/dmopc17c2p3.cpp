#include <bits/stdc++.h>
using namespace std;

set<int> adjList[200001];
set<int> rabbit;
set<int> path;
bool vis[200001];
int Y;

bool dfs(int x)
{
    if (x == Y)
        return true;
    bool ans = false;
    for (auto k : adjList[x])
    {
        if (!vis[k])
        {
            path.insert(k);
            vis[k] = true;
            if (dfs(k))
            {
                ans = true;
                break;
            }
            else
                path.erase(k);
        }
    }
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, R;
    cin >> N >> R;
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].insert(b);
        adjList[b].insert(a);
    }
    for (int i = 0; i < R; ++i)
    {
        int x;
        cin >> x;
        rabbit.insert(x);
    }
    int X;
    cin >> X >> Y;
    vis[X] = true;
    path.insert(X);
    dfs(X);
    int last = X;
    for (auto k : path)
    {
        if (k != X)
        {
            adjList[last].erase(k);
            adjList[k].erase(last);
            last = k;
        }
    }
    int ans = N + 1;
    for (auto k : path)
    {
        if (rabbit.count(k) > 0)
        {
            cout << 0 << "\n";
            return 0;
        }
        fill(vis, vis + N + 1, false);
        vis[k] = true;
        queue<pair<int, int>> bfs;
        bfs.push({k, 0});
        while (!bfs.empty())
        {
            auto x = bfs.front();
            bfs.pop();
            bool found = false;
            for (int nxt : adjList[x.first])
            {
                if (rabbit.count(nxt) > 0)
                {
                    ans = min(ans, x.second + 1);
                    found = true;
                    break;
                }
                if (!vis[nxt])
                {
                    vis[nxt] = true;
                    bfs.push({nxt, x.second + 1});
                }
            }
            if (found)
                break;
        }
    }
    cout << ans << "\n";
}