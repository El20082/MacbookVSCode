#include <bits/stdc++.h>
using namespace std;

#define int long long

pair<int, int> edges[2000001]; // a, b, nxt
int adjList[990001], dist[990001], low[990001];
bitset<990001> vis(0), instk(0);
stack<int> stk;
int ll = 0, ans = 0;

void tarjan(int cur, int p)
{
    ll += 1;
    dist[cur] = ll;
    low[cur] = ll;
    stk.push(cur);
    instk[cur] = 1;
    int nxt = adjList[cur];
    while (true)
    {
        int k = edges[nxt].first;
        if (k != p)
        {
            if (vis[k] == 0)
            {
                vis[k] = 1;
                tarjan(k, cur);
                low[cur] = min(low[cur], low[k]);
            }
            else
                low[cur] = min(low[cur], dist[k]);
        }
        nxt = edges[nxt].second;
        if (nxt == 0)
            break;
    }
    if (dist[cur] == low[cur])
    {
        int cnt = 1;
        int x = stk.top();
        stk.pop();
        instk[x] = false;
        while (x != cur)
        {
            cnt += 1;
            x = stk.top();
            stk.pop();
            instk[x] = false;
        }
        if (cnt >= 2)
            ans += cnt * (cnt - 1) / 2;
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        edges[i * 2] = {b, adjList[a]};
        edges[i * 2 + 1] = {a, adjList[b]};
        adjList[a] = i * 2;
        adjList[b] = i * 2 + 1;
    }
    vis[1] = 1;
    tarjan(1, 0);
    int tot = N * (N - 1) / 2;
    cout << fixed;
    cout << setprecision(5) << ((double)(tot - ans) / tot) << "\n";
}