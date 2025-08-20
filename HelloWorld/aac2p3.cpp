#include <bits/stdc++.h>
using namespace std;

int N;
vector<pair<int, int>> adjList[100001];
int dep[100001], anc[18][100001];
pair<int, int> mx[18][100001];

void dfs(int u, int p, int w)
{
    dep[u] = dep[p] + 1;
    anc[0][u] = p;
    mx[0][u] = {w, -1};
    for (int k = 1; k <= log2(N); ++k)
    {
        anc[k][u] = anc[k - 1][anc[k - 1][u]];
        int a = mx[k - 1][u].first, b = mx[k - 1][u].second, c = mx[k - 1][anc[k - 1][u]].first, d = mx[k - 1][anc[k - 1][u]].second;
        int mmm = max(max(a, b), max(c, d));
        int mmn = -1;
        if (mmm == a)
            mmn = max(b, max(c, d));
        else if (mmm == b)
            mmn = max(a, max(c, d));
        else if (mmm == c)
            mmn = max(a, max(b, d));
        else if (mmm == d)
            mmn = max(a, max(b, c));
        mx[k][u] = {mmm, mmn};
    }
    for (auto v : adjList[u])
    {
        if (v.first != p)
            dfs(v.first, u, v.second);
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

int blift(int u, int v, int rt)
{
    int mw = -1, mw1 = -1;
    for (int k = log2(N); k >= 0; --k)
    {
        if (dep[anc[k][u]] >= dep[rt])
        {
            int a = mw, b = mw1, c = mx[k][u].first, d = mx[k][u].second;
            int mmm = max(max(a, b), max(c, d));
            int mmn = -1;
            if (mmm == a)
                mmn = max(b, max(c, d));
            else if (mmm == b)
                mmn = max(a, max(c, d));
            else if (mmm == c)
                mmn = max(a, max(b, d));
            else if (mmm == d)
                mmn = max(a, max(b, c));
            mw = mmm;
            mw1 = mmn;
            u = anc[k][u];
        }
    }
    for (int k = log2(N); k >= 0; --k)
    {
        if (dep[anc[k][v]] >= dep[rt])
        {

            int a = mw, b = mw1, c = mx[k][v].first, d = mx[k][v].second;
            int mmm = max(max(a, b), max(c, d));
            int mmn = -1;
            if (mmm == a)
                mmn = max(b, max(c, d));
            else if (mmm == b)
                mmn = max(a, max(c, d));
            else if (mmm == c)
                mmn = max(a, max(b, d));
            else if (mmm == d)
                mmn = max(a, max(b, c));
            mw = mmm;
            mw1 = mmn;
            v = anc[k][v];
        }
    }
    return mw1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i < N; ++i)
    {
        int a, b, w;
        cin >> a >> b >> w;
        adjList[a].push_back({b, w});
        adjList[b].push_back({a, w});
    }
    dfs(1, 0, -1);
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        cout << blift(a, b, lca(a, b)) << "\n";
    }
}