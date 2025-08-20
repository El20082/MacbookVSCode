#include <bits/stdc++.h>
using namespace std;

#define int long long

int edges[1001][1001][3];
bool vis[101], vis1[101];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < 1001; ++i)
    {
        for (int ii = 0; ii < 1001; ++ii)
        {
            edges[i][ii][0] = -1;
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        int n;
        cin >> n;
        int v[n];
        for (int ii = 0; ii < n; ++ii)
            cin >> v[ii];
        for (int ii = 0; ii < n - 1; ++ii)
        {
            cin >> edges[v[ii]][v[ii + 1]][0];
            if (edges[v[ii]][v[ii + 1]][1] == 0)
                edges[v[ii]][v[ii + 1]][1] = i;
            else
                edges[v[ii]][v[ii + 1]][2] = i;
            edges[v[ii + 1]][v[ii]][0] = edges[v[ii]][v[ii + 1]][0];
            edges[v[ii + 1]][v[ii]][1] = edges[v[ii]][v[ii + 1]][1];
            edges[v[ii + 1]][v[ii]][2] = edges[v[ii]][v[ii + 1]][2];
        }
        cin >> edges[v[0]][v[n - 1]][0];
        if (edges[v[0]][v[n - 1]][1] == 0)
            edges[v[0]][v[n - 1]][1] = i;
        else
            edges[v[0]][v[n - 1]][2] = i;
        edges[v[n - 1]][v[0]][0] = edges[v[0]][v[n - 1]][0];
        edges[v[n - 1]][v[0]][1] = edges[v[0]][v[n - 1]][1];
        edges[v[n - 1]][v[0]][2] = edges[v[0]][v[n - 1]][2];
    }
    vector<pair<int, int>> adjList[N + 1];
    for (int i = 0; i < 1001; ++i)
    {
        for (int ii = 0; ii < 1001; ++ii)
        {
            if (edges[i][ii][0] != -1)
            {
                adjList[edges[i][ii][1]].push_back(make_pair(-edges[i][ii][0], edges[i][ii][2]));
                adjList[edges[i][ii][2]].push_back(make_pair(-edges[i][ii][0], edges[i][ii][1]));
            }
        }
    }
    priority_queue<pair<int, int>> pq;
    int ans = 0;
    vis[1] = true;
    for (auto x : adjList[1])
        pq.push(x);
    int cnt = N - 1;
    while (cnt > 0 && !pq.empty())
    {
        pair<int, int> cur = pq.top();
        int cost = cur.first, to = cur.second;
        pq.pop();
        if (!vis[to] && to != 0)
        {
            vis[to] = true;
            cnt -= 1;
            ans += -cost;
            for (auto x : adjList[to])
                pq.push(x);
        }
    }
    if (cnt > 0)
        ans = INT_MAX;
    int ans_outside = 0;
    priority_queue<pair<int, int>> pq1;
    vis1[0] = true;
    for (auto x : adjList[0])
        pq1.push(x);
    int cnt1 = N;
    cout << endl;
    cout << endl;
    while (cnt1 > 0 && !pq1.empty())
    {
        pair<int, int> cur = pq1.top();
        int cost = cur.first, to = cur.second;
        pq1.pop();
        if (!vis1[to])
        {
            vis1[to] = true;
            cnt1 -= 1;
            ans_outside += -cost;
            for (auto x : adjList[to])
                pq1.push(x);
        }
    }
    cout << min(ans, ans_outside) << endl;
}
