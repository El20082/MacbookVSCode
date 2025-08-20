#include <bits/stdc++.h>
using namespace std;
int main()
{
    int S, N, E;
    cin >> S >> N >> E;
    vector<tuple<int, long, int>> adjList[N];
    for (int i = 0; i < E; ++i)
    {
        int a, b, cost;
        long l;
        cin >> a >> b >> l >> cost;
        if (cost == 1)
        {
            adjList[a].push_back({b, l, l});
            adjList[b].push_back({a, l, l});
        }
        else
        {
            adjList[a].push_back({b, l, 0});
            adjList[b].push_back({a, l, 0});
        }
    }
    long d[N][S + 1];
    for (int i = 0; i < N; ++i)
        for (int j = 0; j <= S; ++j)
            d[i][j] = pow(10, 9) + 1;
    d[0][0] = 0;
    priority_queue<tuple<long, int, int>> pq;
    pq.push({0, 0, 0});
    while (!pq.empty())
    {
        tuple<long, int, int> cur = pq.top();
        pq.pop();
        long l = -get<0>(cur);
        int posi = get<1>(cur), cost = get<2>(cur);
        if (l > d[posi][cost])
            continue;
        if (posi == N - 1)
            continue;
        for (auto x : adjList[posi])
        {
            long nxtl = get<1>(x);
            int nxt = get<0>(x), nxtcost = get<2>(x);
            if (cost + nxtcost > S)
                continue;
            if (d[posi][cost] + nxtl >= d[nxt][cost + nxtcost])
                continue;
            d[nxt][cost + nxtcost] = d[posi][cost] + nxtl;
            pq.push({-d[nxt][cost + nxtcost], nxt, cost + nxtcost});
        }
    }
    long ans = pow(10, 9) + 1;
    for (int i = 0; i <= S; ++i)
        ans = min(ans, d[N - 1][i]);
    if (ans == pow(10, 9) + 1)
        cout << -1 << endl;
    else
        cout << ans << endl;
}