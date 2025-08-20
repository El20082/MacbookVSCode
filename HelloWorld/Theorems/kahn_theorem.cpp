#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<long> adjList[N + 1];
    vector<long> in_edge[N + 1];
    long in_deg[N + 1];
    fill(in_deg, in_deg + N + 1, 0);
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        in_edge[b].push_back(a);
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int u : adjList[i])
        {
            in_deg[u] += 1;
        }
    }
    queue<long> que;
    vector<long> out;
    for (int i = 1; i <= N; ++i)
    {
        if (in_deg[i] == 0)
        {
            que.push(i);
            out.push_back(i);
        }
    }
    while (!que.empty())
    {
        int nxt = que.front();
        que.pop();
        for (int x : adjList[nxt])
        {
            in_deg[x]--;
            if (in_deg[x] == 0)
            {
                que.push(x);
                out.push_back(x);
            }
        }
    }
    long dp[N + 1];
    // longest path & # of paths
    fill(dp, dp + N + 1, 0);
    // shortest path
    /*fill(dp, dp + 6, INT_MAX);*/
    for (int x : out)
    {
        if (in_edge[x].size() == 0)
        {
            dp[x] = 0;
        }
        else
        {
            for (int u : in_edge[x])
            {
                // longest
                /*dp[x] = min(dp[x] + dp[u] + 1);*/
                // shortest
                dp[x] = max(dp[x], dp[u] + 1);
                // # of paths
                /*dp[x] += dp[u];*/
            }
        }
    }
    long ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        ans = max(ans, dp[i]);
    }
    cout << ans << endl;
}