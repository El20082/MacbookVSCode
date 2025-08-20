#include <bits/stdc++.h>
using namespace std;

#define int long long
int val[200001], vis[200001];
vector<pair<int, int>> adjList[200001];

void solve()
{
    int N, M;
    cin >> N >> M;
    int l = 0, r = 0;
    memset(val, -1, sizeof(val));
    for (int i = 1; i <= N; ++i)
    {
        cin >> val[i];
        r += val[i];
    }
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[b].push_back({a, c});
        adjList[a].push_back({b, c});
    }
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        memset(vis, -1, sizeof(vis));
        queue<pair<int, int>> cur;
        vis[1] = 1;
        cur.push({1, min(m, val[1])});
        while (!cur.empty())
        {
            auto k = cur.front();
            cur.pop();
            int c = cur.first, bat = cur.second;
        }
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
    }
}