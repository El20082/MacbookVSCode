#include <bits/stdc++.h>
using namespace std;

map<long long, int> adjList[10001];
map<long long, int> keep[10001];
long long in[10001];
long long dp[10001];
bool vis[10001];
bool vis1[10001];
int mod = 1e9;

bool prune(int u, int str, int end)
{
    if (vis[u] && u == str)
        return true;
    if (vis[u])
        return false;
    vis[u] = true;
    bool poss = false;
    for (auto k : adjList[u])
    {
        keep[k.first][u] = k.second;
        if (u != end || vis[k.first])
        {
            if (prune(k.first, str, end))
                poss = true;
        }
    }
    return poss;
}

bool cycle(int u)
{
    if (vis1[u])
        return true;
    if (vis[u])
        return false;
    vis[u] = true;
    vis1[u] = true;
    bool poss = false;
    for (auto k : adjList[u])
    {
        if (cycle(k.first))
            poss = true;
    }
    vis1[u] = false;
    return poss;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    if (N == 1 || M == 0)
    {
        cout << "0\n";
        return 0;
    }
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a][b] += 1;
    }
    if (prune(1, 1, 2))
    {
        cout << "inf\n";
        return 0;
    }
    fill(vis, vis + 10001, false);
    swap(keep, adjList);
    for (int i = 1; i <= N; ++i)
        keep[i] = map<long long, int>();
    if (prune(2, 2, 1))
    {
        cout << "inf\n";
        return 0;
    }
    swap(keep, adjList);
    fill(vis, vis + 10001, false);
    if (cycle(1))
    {
        cout << "inf\n";
        return 0;
    }
    for (int i = 1; i <= N; ++i)
    {
        for (auto k : adjList[i])
        {
            in[k.first] += k.second;
        }
    }
    queue<int> q;
    bool p = false;
    for (int i = 1; i <= N; ++i)
    {
        if (in[i] == 0)
            q.push(i);
    }
    dp[1] = 1;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (auto x : adjList[u])
        {
            in[x.first] -= x.second;
            if (!p && dp[x.first] + (dp[u] * x.second) > 1e9)
                p = true;
            if (!p)
                dp[x.first] = (dp[x.first] + (dp[u] * x.second));
            else
                dp[x.first] = (dp[x.first] + (dp[u] * x.second) % mod) % mod;
            if (in[x.first] == 0)
            {
                q.push(x.first);
            }
        }
    }
    if (!p)
    {
        if (dp[2] == 0)
        {
            cout << "inf\n";
            return 0;
        }
        cout << dp[2] << "\n";
        return 0;
    }
    dp[2] = dp[2] % mod;
    for (int i = 8; i >= 0; --i)
    {
        cout << dp[2] / (long long)pow(10, i);
        dp[2] = dp[2] % (long long)pow(10, i);
    }
    cout << endl;
}