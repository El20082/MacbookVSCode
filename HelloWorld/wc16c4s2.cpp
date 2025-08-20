#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int type[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> type[i];
    vector<pair<int, int>> adjList[N + 1];
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    long long djk[N + 1][5];
    for (int i = 0; i <= 4; ++i)
        fill(djk[i], djk[i] + N + 1, INT_MAX);
    priority_queue<tuple<int, int, int>> pq;
    if (type[1] == 1)
    {
        pq.push({0, 1, 1});
        djk[1][1] = 0;
    }
    else
    {
        pq.push({0, 1, 0});
        djk[1][0] = 0;
    }
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        long long dist = -get<0>(x), cur = get<1>(x), stg = get<2>(x);
        if (dist <= djk[cur][stg])
        {
            if (stg == 4)
            {
                cout << dist << "\n";
                return 0;
            }
            else
            {
                for (auto k : adjList[cur])
                {
                    if (type[k.first] == stg + 1 && dist + k.second <= djk[k.first][stg + 1])
                    {
                        djk[k.first][stg + 1] = dist + k.second;
                        pq.push({-djk[k.first][stg + 1], k.first, stg + 1});
                    }
                    else if (dist + k.second <= djk[k.first][stg])
                    {
                        djk[k.first][stg] = dist + k.second;
                        pq.push({-djk[k.first][stg], k.first, stg});
                    }
                }
            }
        }
    }
    cout << -1 << "\n";
}