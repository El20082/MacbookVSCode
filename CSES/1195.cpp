#include <bits/stdc++.h>

using namespace std;

#define int long long

vector<pair<int, int>> adjList[100001];
int dist[2][100001];

priority_queue<tuple<int, int, int>> pq;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;

    fill(dist[0], dist[0] + 100001, LLONG_MAX / 2);
    fill(dist[1], dist[1] + 100001, LLONG_MAX / 2);

    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
    }

    dist[0][1] = 0;
    pq.push({0, 1, 0});

    int cnt = 0;
    while (!pq.empty())
    {
        auto k = pq.top();
        pq.pop();
        int d = -get<0>(k), x = get<1>(k), cmd = get<2>(k);
        if (d > dist[cmd][x])
            continue;
        for (auto k : adjList[x])
        {
            if (cmd == 0)
            {
                if (dist[1][k.first] <= dist[0][x] + (int)k.second / 2)
                    continue;
                dist[1][k.first] = dist[0][x] + (int)k.second / 2;
                pq.push({-dist[1][k.first], k.first, 1});
            }
            if (dist[cmd][k.first] <= dist[cmd][x] + k.second)
                continue;
            dist[cmd][k.first] = dist[cmd][x] + (int)k.second;
            pq.push({-dist[cmd][k.first], k.first, cmd});
        }
        cnt += 1;
    }

    cout << min(dist[0][N], dist[1][N]) << "\n";
}