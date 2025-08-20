#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> adjList[1000000];
int dep[1000000], anc[100][1000000];

void dfs(int u, int p)
{
    dep[u] = dep[p] + 1;
    anc[0][u] = p;
    for (int k = 1; k <= log2(N); ++k)
        anc[k][u] = anc[k - 1][anc[k - 1][u]];
    for (int v : adjList[u])
    {
        if (v != p)
            dfs(v, u);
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
    for (int k = log2(N) - 1; k >= 0; --k)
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
}