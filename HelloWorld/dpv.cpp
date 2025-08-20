#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<int> adjList[100001];
vector<int> preprod[100001], postprod[100001];
int ways[100001], ans[100001];
int N, M;

void dp1(int u, int p)
{
    ways[u] = 1;
    for (auto k : adjList[u])
        if (k != p)
        {
            dp1(k, u);
            ways[u] = (ways[u] * ways[k]) % M;
            preprod[u].push_back(ways[k]);
        }
    int prod = 1;
    for (int i = preprod[u].size() - 1; i >= 0; --i)
    {
        prod = (prod * preprod[u][i]) % M;
        postprod[u].push_back(prod);
    }
    reverse(postprod[u].begin(), postprod[u].end());
    for (int i = 1; i < preprod[u].size(); ++i)
        preprod[u][i] = (preprod[u][i] * preprod[u][i - 1]) % M;
    ways[u] += 1;
}

void dp2(int u, int p)
{
    ans[u] = (ways[u] - 1 + M) % M;
    for (int i = 0; i < adjList[u].size(); ++i)
    {
        int k = adjList[u][i];
        if (k != p)
        {
            int nxt = ways[k], store = ways[u];
            ways[u] = 1;
            if (i > 0)
                ways[u] = (ways[u] * preprod[u][i - 1]) % M;
            if (i < adjList[u].size() - 1)
                ways[u] = (ways[u] * postprod[u][i + 1]) % M;
            ways[u] = (ways[u] + 1) % M;
            ways[k] = (ways[k] - 1 + M) % M;
            ways[k] = (ways[k] * ways[u]) % M;
            ways[k] = (ways[k] + 1) % M;
            dp2(k, u);
            ways[k] = nxt;
            ways[u] = store;
        }
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N - 1; ++i)
    {
        int x, y;
        cin >> x >> y;
        adjList[x].push_back(y);
        adjList[y].push_back(x);
    }
    dp1(1, 0);
    dp2(1, 0);
    for (int i = 1; i <= N; ++i)
        cout << ans[i] << "\n";
}