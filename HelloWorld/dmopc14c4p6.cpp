#include <bits/stdc++.h>
using namespace std;

int ans[500001];
int vis[500001];
vector<int> adjList[500001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    // find first endpoint
    fill(vis, vis + N + 1, -1);
    vis[1] = 0;
    queue<int> bfs;
    bfs.push(1);
    int end1 = 1, dist = 0;
    while (!bfs.empty())
    {
        auto x = bfs.front();
        bfs.pop();
        if (dist < vis[x])
        {
            dist = vis[x];
            end1 = x;
        }
        for (auto k : adjList[x])
        {
            if (vis[k] == -1)
            {
                vis[k] = vis[x] + 1;
                bfs.push(k);
            }
        }
    }
    ans[1] = dist;
    // find second endpoint and dist to each from first endpoint
    fill(vis, vis + N + 1, -1);
    vis[end1] = 0;
    bfs = queue<int>();
    bfs.push(end1);
    int end2 = end1;
    dist = 0;
    while (!bfs.empty())
    {
        auto x = bfs.front();
        bfs.pop();
        ans[x] = max(ans[x], vis[x]);
        if (dist < vis[x])
        {
            dist = vis[x];
            end2 = x;
        }
        for (auto k : adjList[x])
        {
            if (vis[k] == -1)
            {
                vis[k] = vis[x] + 1;
                bfs.push(k);
            }
        }
    }
    // dfs from second endpoint
    fill(vis, vis + N + 1, -1);
    vis[end2] = 0;
    bfs = queue<int>();
    bfs.push(end2);
    while (!bfs.empty())
    {
        auto x = bfs.front();
        bfs.pop();
        ans[x] = max(ans[x], vis[x]);
        for (auto k : adjList[x])
        {
            if (vis[k] == -1)
            {
                vis[k] = vis[x] + 1;
                bfs.push(k);
            }
        }
    }
    for (int i = 1; i <= N; ++i)
        cout << ans[i] + 1 << "\n";
}