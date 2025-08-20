#include <bits/stdc++.h>
using namespace std;

int N;
vector<pair<int, long long>> adjList[6001];
int dep[6001], anc[15][6001];
long long dist[6001];

void dfs(int u, int p, long long w)
{
    dep[u] = dep[p] + 1;
    dist[u] = dist[p] + w;
    anc[0][u] = p;
    for (int k = 1; k <= log2(N); ++k)
        anc[k][u] = anc[k - 1][anc[k - 1][u]];
    for (auto v : adjList[u])
    {
        if (v.first != p)
        {
            dfs(v.first, u, v.second);
        }
    }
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

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N - 1; ++i)
    {
        int a, b;
        long long w;
        cin >> a >> b >> w;
        adjList[a].push_back({b, w});
        adjList[b].push_back({a, w});
    }
    dfs(0, 0, 0);
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        cout << dist[a] + dist[b] - 2 * dist[lca(a, b)] << "\n";
    }
}