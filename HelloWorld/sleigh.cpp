#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[100001];
long long vis[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    fill(vis, vis + N + 1, -1);
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        ans += c * 2;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    long long minus = 0;
    vis[0] = 0;
    queue<int> que;
    que.push(0);
    while (!que.empty())
    {
        auto k = que.front();
        que.pop();
        minus = max(minus, vis[k]);
        for (auto nxt : adjList[k])
        {
            if (vis[nxt.first] == -1)
            {
                vis[nxt.first] = vis[k] + nxt.second;
                que.push(nxt.first);
            }
        }
    }
    cout << ans - minus << "\n";
}