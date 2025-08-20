#include <bits/stdc++.h>
using namespace std;

#define int long long

set<int> adjList[1001];
int dist[1001], low[1001];
bool vis[1001], instk[1001];
stack<int> stk;
int ll = 0, ans = 0;

void tarjan(int cur, int p)
{
    ll += 1;
    dist[cur] = ll;
    low[cur] = ll;
    stk.push(cur);
    instk[cur] = true;
    for (auto k : adjList[cur])
    {
        if (k != p)
        {
            if (!vis[k])
            {
                vis[k] = true;
                tarjan(k, cur);
                low[cur] = min(low[cur], low[k]);
            }
            else
                low[cur] = min(low[cur], dist[k]);
        }
    }
    if (dist[cur] == low[cur])
    {
        int x = stk.top();
        stk.pop();
        instk[x] = false;
        set<int> v, comp;
        v.insert(adjList[cur].begin(), adjList[cur].end());
        comp.insert(cur);
        while (x != cur)
        {
            v.insert(adjList[x].begin(), adjList[x].end());
            comp.insert(x);
            x = stk.top();
            stk.pop();
            instk[x] = false;
        }
        for (auto k : comp)
        {
            if (v.count(k) > 0)
                v.erase(k);
        }
        if (v.size() == 1)
            ans += 1;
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
        adjList[a].insert(b);
        adjList[b].insert(a);
    }
    vis[1] = true;
    tarjan(1, 0);
    cout << (ans + 1) / 2 << "\n";
}