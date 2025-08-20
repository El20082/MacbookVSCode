#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> adjList[200001];
int depth[200001], anc[19][200001];
int diff[200001];
long long ans = 0;

map<pair<int, int>, pair<int, int>> store;

void dfs(int u, int p)
{
    depth[u] = depth[p] + 1;
    anc[0][u] = p;
    for (int i = 1; i <= log2(N); ++i)
        anc[i][u] = anc[i - 1][anc[i - 1][u]];
    for (auto v : adjList[u])
        if (v != p)
            dfs(v, u);
}

int lca(int u, int v)
{
    if (depth[u] < depth[v])
        swap(u, v);
    for (int i = log2(N); i >= 0; --i)
        if (depth[anc[i][u]] >= depth[v])
            u = anc[i][u];
    if (u == v)
        return u;
    for (int i = log2(N); i >= 0; --i)
        if (anc[i][u] != anc[i][v])
        {
            u = anc[i][u];
            v = anc[i][v];
        }
    return anc[0][u];
}

int psa(int u, int p)
{
    int cnt = diff[u];
    for (auto v : adjList[u])
        if (v != p)
            cnt += psa(v, u);
    auto x = store[{min(u, p), max(u, p)}];
    ans += min((long long)x.first * cnt, x.second);
    return cnt;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i < N; ++i)
    {
        int a, b, c1, c2;
        cin >> a >> b >> c1 >> c2;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
        store[{min(a, b), max(a, b)}] = {c1, c2};
    }
    dfs(1, 0);
    store[{0, 1}] = {0, 0};
    for (int i = 2; i <= N; ++i)
    {
        diff[i - 1] += 1;
        diff[i] += 1;
        diff[lca(i - 1, i)] -= 2;
    }
    psa(1, 0);
    cout << ans << "\n";
}