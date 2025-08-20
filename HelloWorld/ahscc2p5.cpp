#include <bits/stdc++.h>
using namespace std;

#define int long long

int dist[200001];
bool ans[200001];
vector<pair<int, int>> adjList[200001];
priority_queue<pair<int, int>> pq;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K, t;
    cin >> N >> M >> K >> t;
    fill(dist, dist + N + 1, LLONG_MAX / 2);
    for (int i = 0; i < K; ++i)
    {
        int x;
        cin >> x;
        ans[x] = true;
    }
    for (int i = 0; i < M; ++i)
    {
        int u, v, d;
        cin >> u >> v >> d;
        adjList[u].push_back({v, d});
        adjList[v].push_back({u, d});
    }
    for (int i = 1; i <= N; ++i)
        if (!ans[i])
        {
            dist[i] = 0;
            pq.push({0, i});
        }
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        if (-x.first > dist[x.second])
            continue;
        for (auto k : adjList[x.second])
        {
            if (dist[x.second] + k.second >= dist[k.first])
                continue;
            dist[k.first] = dist[x.second] + k.second;
            if (dist[k.first] > t)
                continue;
            else
                ans[k.first] = false;
            pq.push({-dist[k.first], k.first});
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        if (ans[i])
            cout << 1;
        else
            cout << 0;
    }
    cout << "\n";
}