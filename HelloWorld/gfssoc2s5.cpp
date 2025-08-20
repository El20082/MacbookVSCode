#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<pair<int, int>> v;
vector<int> adjList[500001], concat[500001];
int dist[500001], low[500001], val[500001], root[500001];
bool vis[500001], vis1[500001], instk[500001];
int dp[500001][2], waydp[500001][2];
stack<int> stk;
int ll = 0;
int mod = 1e9 + 7;

void tarjan(int cur)
{
    ll += 1;
    dist[cur] = ll;
    low[cur] = ll;
    stk.push(cur);
    instk[cur] = 1;
    for (auto k : adjList[cur])
    {
        if (!vis[k])
        {
            vis[k] = true;
            tarjan(k);
            low[cur] = min(low[cur], low[k]);
        }
        else if (instk[k])
            low[cur] = min(low[cur], dist[k]);
    }
    if (dist[cur] == low[cur])
    {
        int x = stk.top();
        stk.pop();
        instk[x] = false;
        root[cur] = cur;
        while (x != cur)
        {
            root[x] = cur;
            val[cur] += val[x];
            x = stk.top();
            stk.pop();
            instk[x] = false;
        }
    }
}

void treedp(int cur)
{
    int nuse = 0, use = val[cur], nway = 1, way = 1;
    for (auto k : concat[cur])
    {
        if (!vis1[k])
        {
            vis1[k] = true;
            treedp(k);
            use += dp[k][0];
            way = (way * waydp[k][0]) % mod;
            if (dp[k][0] > dp[k][1])
            {
                nuse += dp[k][0];
                nway = (nway * waydp[k][0]) % mod;
            }
            else if (dp[k][0] == dp[k][1])
            {
                nuse += dp[k][0];
                nway = (nway * ((waydp[k][0] + waydp[k][1]) % mod)) % mod;
            }
            else
            {
                nuse += dp[k][1];
                nway = (nway * waydp[k][1]) % mod;
            }
        }
    }
    dp[cur][0] = nuse;
    dp[cur][1] = use;
    waydp[cur][0] = nway;
    waydp[cur][1] = way;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
        cin >> val[i];
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        v.push_back({a, b});
    }
    vis[1] = true;
    tarjan(1);
    for (auto k : v)
    {
        int a = root[k.first], b = root[k.second];
        if (a != b)
            concat[a].push_back(b);
    }
    vis1[1] = true;
    treedp(1);
    if (dp[1][0] == dp[1][1])
        cout << dp[1][0] << " " << (waydp[1][0] + waydp[1][1]) % mod << "\n";
    else if (dp[1][0] > dp[1][1])
        cout << dp[1][0] << " " << waydp[1][0] << "\n";
    else
        cout << dp[1][1] << " " << waydp[1][1] << "\n";
}