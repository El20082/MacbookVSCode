#include <bits/stdc++.h>
using namespace std;

int N;
vector<pair<int, int>> adjList[100001];
int dep[100001], anc[18][100001];
int dist[100001];

void dfs(int u, int p, int w)
{
    dep[u] = dep[p] + 1;
    dist[u] = dist[p] + w;
    anc[0][u] = p;
    for (int k = 1; k <= log2(N); ++k)
    {
        anc[k][u] = anc[k - 1][anc[k - 1][u]];
    }
    for (auto v : adjList[u])
        if (v.first != p)
            dfs(v.first, u, v.second);
}

int lca(int u, int v)
{
    if (dep[u] < dep[v])
        swap(u, v);
    for (int k = log2(N); k >= 0; --k)
    {
        if (dep[anc[k][u]] >= dep[v])
            u = anc[k][u];
    }
    if (u == v)
        return u;
    for (int k = log2(N); k >= 0; --k)
    {
        if (anc[k][u] != anc[k][v])
        {
            u = anc[k][u];
            v = anc[k][v];
        }
    }
    return anc[0][u];
}

int findist(int u, int v)
{
    return dist[u] + dist[v] - 2 * dist[lca(u, v)];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    for (int i = 0; i < N - 1; ++i)
    {
        int a, b, w;
        cin >> a >> b >> w;
        adjList[a].push_back({b, w});
        adjList[b].push_back({a, w});
    }
    dfs(1, 0, 0);
    int x, y;
    cin >> x >> y;
    long long fir = findist(x, y);
    long long bx = findist(1, y);
    long long by = findist(1, x);
    bx += fir;
    by += fir;
    for (int i = 1; i < Q; ++i)
    {
        int x1, y1;
        cin >> x1 >> y1;
        long long nxt = findist(x1, y1);
        long long bx1 = min(bx + findist(y1, x), by + findist(y1, y)), by1 = min(bx + findist(x1, x), by + findist(x1, y));
        bx = bx1 + nxt;
        by = by1 + nxt;
        x = x1;
        y = y1;
    }
    cout << min(bx, by) << "\n";
}