#include <bits/stdc++.h>
using namespace std;

long long lvlss[200001];
long long incr[200001];
vector<pair<long long, long long>> adjList[200001];
set<pair<long long, long long>> pq;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    fill(lvlss, lvlss + N + 1, 1e9 + 1);
    for (int i = 1; i <= N; ++i)
        cin >> incr[i];
    for (int i = 0; i < M; ++i)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    long long r = incr[1], curl = 1, T = 0;
    lvlss[1] = 1;
    pq.insert({1, 1});
    while (!pq.empty())
    {
        auto x = *pq.begin();
        pq.erase(x);
        long long lvl = x.first, cur = x.second;
        if (lvl > lvlss[cur])
            continue;
        T += max(lvl - curl, (long long)0) * r;
        r = min(r, incr[cur]);
        curl = max(lvl, curl);
        if (cur == N)
        {
            cout << T << "\n";
            return 0;
        }
        for (auto k : adjList[cur])
        {
            if (k.second > lvlss[k.first])
                continue;
            pq.erase({lvlss[k.first], k.first});
            lvlss[k.first] = k.second;
            pq.insert({k.second, k.first});
        }
    }
    cout << "-1\n";
}