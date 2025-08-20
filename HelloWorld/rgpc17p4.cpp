#include <bits/stdc++.h>
using namespace std;
vector<int> adjList[1001];
bool vis[1001];
bool on_stk[1001];
bool cyc = false;

void dfs(int cur, int last)
{
    vis[cur] = true;
    on_stk[cur] = true;
    for (int i : adjList[cur])
    {
        if (i != last)
        {
            if (cyc)
                return;
            if (!vis[i])
                dfs(i, cur);
            else if (on_stk[i])
            {
                cyc = true;
                return;
            }
        }
    }
    on_stk[cur] = false;
}

int main()
{
    int N, M;
    cin >> N >> M;
    set<tuple<int, int, int>> pq;
    for (int i = 0; i < M; ++i)
    {
        int a, b, d;
        cin >> a >> b >> d;
        pq.insert({a, b, d});
        adjList[a].push_back(b);
    }
    for (int i = 1; i <= N; ++i)
    {
        if (!vis[i])
            dfs(i, 0);
        if (cyc)
        {
            cout << -1 << endl;
            return 0;
        }
    }
    long dist[N + 1];
    long scen[N + 1];
    fill(dist, dist + N + 1, 0);
    fill(scen, scen + N + 1, 0);
    scen[1] = 1;
    while (!pq.empty())
    {
        tuple<int, int, int> cur = *pq.begin();
        pq.erase(pq.begin());
        int a = get<0>(cur), b = get<1>(cur), d = get<2>(cur);
        if (dist[b] < dist[a] + d)
            scen[b] = scen[a] + 1;
        else if (dist[b] == dist[a] + d)
            scen[b] = max(scen[b], scen[a] + 1);
        dist[b] = max(dist[b], dist[a] + d);
    }
    cout << dist[N] << " " << scen[N] << endl;
}