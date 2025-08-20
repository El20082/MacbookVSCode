#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> adjList[100001];
int dep[100001], anc[18][100001];

int arr[100001];
int psa[100001];

void dfs(int u, int p)
{
    dep[u] = dep[p] + 1;
    psa[u] = psa[p] ^ arr[u];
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

void compute(int u, int p)
{
    psa[u] = psa[p] ^ arr[u];
    for (auto v : adjList[u])
        if (v != p)
            compute(v, u);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    bool y = false, top = N + 1;
    dfs(1, 0);
    for (int i = 0; i < Q; ++i)
    {
        int c, a, b;
        cin >> c >> a >> b;
        if (c == 1)
        {
            arr[a] = b;
            top = min(top, a);
            y = true;
        }
        else
        {
            if (y)
            {
                psa[0] = 0;
                compute(1, 0);
                y = false;
                top = N + 1;
            }
            cout << (psa[a] ^ psa[b] ^ arr[lca(a, b)]) << "\n";
        }
    }
}