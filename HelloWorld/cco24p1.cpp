#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[1000001];
int dist[1000001], ans[1000001], val[1000001];
priority_queue<pair<int, int>> q;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        cin >> val[i];
        ans[i] = val[i];
    }
    for (int i = 0; i < M; ++i)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adjList[a].push_back({b, d});
        adjList[b].push_back({a, d});
    }
    for (int i = 1; i <= N; ++i)
    {
        dist[i] = val[i];
        q.push({val[i], i});
    }
    while (!q.empty())
    {
        int x = q.top().second, d = q.top().first;
        q.pop();
        if (d < dist[x])
            continue;
        for (auto k : adjList[x])
        {
            if (dist[x] - k.second <= dist[k.first])
                continue;
            dist[k.first] = dist[x] - k.second;
            q.push({dist[k.first], k.first});
        }
    }
    for (int j = 1; j <= N; ++j)
        cout << dist[j] << "\n";
}