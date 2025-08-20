#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<pair<int, int>> adjList[100001];
int dist[100001];
priority_queue<pair<int, int>> pq;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    fill(dist, dist + 100001, LLONG_MAX / 2);
    for (int i = 0; i < m; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
    }
    dist[1] = 0;
    pq.push({0, 1});
    while (!pq.empty())
    {
        int d = -pq.top().first, u = pq.top().second;
        pq.pop();
        if (d > dist[u])
            continue;
        for (auto k : adjList[u])
        {
            int x = k.first;
            if (dist[u] + k.second >= dist[x])
                continue;
            dist[x] = dist[u] + k.second;
            pq.push({-dist[x], x});
        }
    }
    cout << 0;
    for (int i = 2; i <= n; ++i)
    {
        if (dist[i] == LLONG_MAX / 2)
            cout << " -1";
        else
            cout << " " << dist[i];
    }
    cout << "\n";
}