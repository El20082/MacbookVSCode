#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<tuple<long long, long long, long long>> adjList[N + 1];
    long long layover[N + 1];
    for (int i = 0; i < M; ++i)
    {
        long long a, j, b, k;
        cin >> a >> j >> b >> k;
        adjList[a].push_back({j, b, k});
    }
    for (int i = 1; i <= N; ++i)
        cin >> layover[i];
    set<pair<long long, long long>> pq;
    long djikstras[N + 1];
    fill(djikstras, djikstras + N + 1, 1000000001);
    djikstras[1] = 0;
    for (int i = 2; i <= N; ++i)
        pq.insert({i, 1000000001});
    pq.insert({1, 0});

    while (!pq.empty())
    {
        auto cur = *pq.begin();
        pq.erase(pq.begin());
        long posi = cur.first, t = cur.second;
        if (t != 0 && t != 1000000001)
            t += layover[posi];
        for (auto k : adjList[posi])
        {
            int leave = get<0>(k), nxt = get<1>(k), arrive = get<2>(k);
            if (leave < t)
                continue;
            if (arrive >= djikstras[nxt])
                continue;
            if (pq.count({nxt, djikstras[nxt]}) > 0)
                pq.erase(pq.find({nxt, djikstras[nxt]}));
            djikstras[nxt] = arrive;
            pq.insert({nxt, djikstras[nxt]});
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        if (djikstras[i] == 1000000001)
            cout << "-1" << endl;
        else
            cout << djikstras[i] << endl;
    }
}