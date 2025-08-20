#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<pair<int, int>> adjList[300001];
int dist[300001];
set<int> lavas[300001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(dist, dist + 300001, LLONG_MAX / 2 - 1000);
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    priority_queue<pair<int, int>> pq;
    pq.push({0, 1});
    dist[1] = 0;
    lavas[1].push_back(0);
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        int d = -x.first, cur = x.second;
        if (d > dist[cur])
            continue;
        for (auto k : adjList[cur])
        {
            int nxt = k.first, lav = k.second;
            int cost = LLONG_MAX;
            for (auto k : lavas[cur])
                cost = min(cost, abs(lav - k));
            if (dist[nxt] < d + cost)
                continue;
            else if (dist[nxt] == d + cost)
            {
                lavas[nxt].insert(lav);
                pq.push({-dist[nxt], nxt});
            }
            else
            {
                dist[nxt] = d + cost;
                lavas[nxt].clear();
                lavas[nxt].insert(lav);
                pq.push({-dist[nxt], nxt});
            }
        }
    }
    cout << dist[N] << "\n";
}
