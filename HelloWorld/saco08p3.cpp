#include <bits/stdc++.h>
using namespace std;

long long dist[701];
long long num[701];
long long distN[701];
long long numN[701];
long long adjList[701][701];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N;
    cin >> N;
    fill(dist, dist + N + 1, LLONG_MAX);
    fill(distN, distN + N + 1, LLONG_MAX);
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            cin >> adjList[i][j];
    set<long long> shops;
    long long M;
    cin >> M;
    for (int i = 0; i < M; ++i)
    {
        long long nxt;
        cin >> nxt;
        shops.insert(nxt);
    }
    dist[1] = 0;
    num[1] = 1;
    priority_queue<pair<long long, long long>> pq;
    pq.push({0, 1});
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        if (-x.first > dist[x.second])
            continue;
        if (shops.count(x.second) > 0)
            continue;
        for (int i = 1; i <= N; ++i)
        {
            if (i != x.second)
            {
                if (dist[x.second] + adjList[x.second][i] > dist[i])
                    continue;
                else if (dist[x.second] + adjList[x.second][i] == dist[i])
                {
                    num[i] = (num[i] + num[x.second]) % 1000000;
                    continue;
                }
                else
                    num[i] = 1;
                dist[i] = dist[x.second] + adjList[x.second][i];
                pq.push({-dist[i], i});
            }
        }
    }
    distN[N] = 0;
    priority_queue<tuple<long long, long long, long long>> pq1;
    pq1.push({0, N, -1});
    while (!pq1.empty())
    {
        auto x = pq1.top();
        pq1.pop();
        long long fir = get<0>(x), snd = get<1>(x), last = get<2>(x);
        if (shops.count(snd) > 0 && last != snd)
            numN[last] -= numN[snd];
        if (-fir > distN[snd])
            continue;
        for (int i = 1; i <= N; ++i)
        {
            if (i != snd)
            {
                if (distN[snd] + adjList[snd][i] > distN[i])
                    continue;
                else if (distN[snd] + adjList[snd][i] == distN[i])
                {
                    numN[i] = (numN[i] + numN[snd]) % 1000000;
                    continue;
                }
                else
                    numN[i] = 1;
                distN[i] = distN[snd] + adjList[snd][i];
                pq1.push({-distN[i], i, last});
            }
        }
    }
    long long ans = LLONG_MAX, cnt = 0;
    for (auto k : shops)
    {
        if (dist[k] + distN[k] < ans)
        {
            ans = dist[k] + distN[k];
            cnt = (num[k] * numN[k]) % 1000000;
        }
        else if (dist[k] + distN[k] == ans)
        {
            cnt = (cnt + (num[k] * numN[k]) % 1000000) % 1000000;
        }
    }
    cout << ans << " " << cnt << "\n";
}