#include <bits/stdc++.h>
using namespace std;

vector<pair<long long, long long>> adjList[10001];
vector<pair<long long, long long>> adjShrine[10001];
long long dist[10001];

int main()
{
    long long N, M, X, Y, L;
    cin >> N >> M >> X >> Y >> L;
    for (int i = 0; i < M; ++i)
    {
        long long a, b, t;
        cin >> a >> b >> t;
        adjList[a].push_back({b, t});
    }
    long long S;
    cin >> S;
    set<long long> shrines;
    for (int i = 0; i < S; ++i)
    {
        long long nxt;
        cin >> nxt;
        shrines.insert(nxt);
    }
    shrines.insert(X);
    shrines.insert(Y);
    long long r = 0;
    for (auto k : shrines)
    {
        fill(dist, dist + 10001, 1e15 + 1);
        priority_queue<pair<long long, long long>> pq;
        dist[k] = 0;
        pq.push({0, k});
        while (!pq.empty())
        {
            auto x = pq.top();
            pq.pop();
            if (-x.first > dist[x.second])
                continue;
            for (auto t : adjList[x.second])
            {
                if (dist[x.second] + t.second >= dist[t.first])
                    continue;
                dist[t.first] = dist[x.second] + t.second;
                pq.push({-dist[t.first], t.first});
            }
        }
        for (auto nxt : shrines)
        {
            if (dist[nxt] != 1e15 + 1)
            {
                r = max(r, dist[nxt]);
                adjShrine[k].push_back({nxt, dist[nxt]});
            }
        }
    }

    long long l = 0, ans = -1;
    while (l <= r)
    {
        long long m = l + (r - l) / 2;
        bool poss = false;
        fill(dist, dist + 10001, 1e15 + 1);
        priority_queue<pair<long long, long long>> pq;
        dist[X] = 0;
        pq.push({0, X});
        while (!pq.empty())
        {
            auto x = pq.top();
            pq.pop();
            if (x.second == Y)
            {
                poss = true;
                break;
            }
            if (-x.first > dist[x.second] || dist[x.second] > L)
                continue;
            for (auto t : adjList[x.second])
            {
                if (dist[x.second] + t.second >= dist[t.first] || dist[x.second] + t.second > L || t.second > m)
                    continue;
                dist[t.first] = dist[x.second] + t.second;
                pq.push({-dist[t.first], t.first});
            }
        }
        if (poss)
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;
    }
    cout << ans << "\n";
}