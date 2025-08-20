#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> adjList[500001];
int depth[500001], anc[19][500001];

int colour[500001];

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

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M;
    cin >> N >> M;
    set<int> ones, twos;
    int cnt = 0;
    for (int i = 1; i <= N; ++i)
    {
        int c;
        cin >> c;
        colour[i] = c;
        if (c == 1)
        {
            ones.insert(i);
            cnt += 1;
        }
        else
            twos.insert(i);
    }
    if (cnt == N || cnt == 0)
    {
        cout << N << "\n";
        return 0;
    }
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, 0);
    long long ans = 0;
    for (int a = 1; a <= N; ++a)
    {
        for (int b = 1; b <= N; ++b)
        {
            bool poss = true;
            for (int i = 1; i <= N; ++i)
            {
                if (colour[i] == 1)
                {
                    if (depth[a] + depth[i] - 2 * depth[lca(a, i)] > depth[b] + depth[i] - 2 * depth[lca(b, i)])
                    {

                        poss = false;
                        break;
                    }
                }
                else
                {
                    if (depth[a] + depth[i] - 2 * depth[lca(a, i)] < depth[b] + depth[i] - 2 * depth[lca(b, i)])
                    {

                        poss = false;
                        break;
                    }
                }
            }
            if (poss)
            {
                ans = (ans + 1) % M;
            }
        }
    }
    cout << ans << "\n";
}