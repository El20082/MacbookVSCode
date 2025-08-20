#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, A, B;
    cin >> N >> M >> A >> B;
    vector<tuple<int, int, int>> adjList[N + 1];
    int road_cst[M];
    for (int i = 0; i < M; ++i)
    {
        int a, b, l;
        cin >> a >> b >> l >> road_cst[i];
        adjList[a].push_back({l, b, i});
    }
    int dist[N + 1];
    set<int> paths[N + 1];
    priority_queue<tuple<int, int, set<int>>> pq;
    set<int> mpt;
    pq.push({0, A, mpt});
    while (!pq.empty())
    {
        auto cur = pq.top();
        int l = get<0>(cur), posi = get<1>(cur);
        set<int> path = get<2>(cur);
        pq.pop();
        if (posi == B)
        {
            // code
            continue;
        }
        for (auto nxt : adjList[posi])
        {
            int l_nxt = get<0>(nxt), to = get<1>(nxt);
            if (dist[posi] + get<0>(nxt) >= dist[get<1>(nxt)])
                continue;

            dist[get<1>(nxt)] = dist[posi] + get<0>(nxt);
            set<int> cpy = path;
            cpy.insert(get<2>(nxt));
            pq.push({dist[get<1>(nxt)], get<1>(nxt), cpy});
        }
    }
}