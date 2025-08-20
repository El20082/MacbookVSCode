#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<tuple<int, int, int>> edges;
int dist[2501];
int change[2501];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    fill(dist, dist + 2501, -LLONG_MAX / 2);
    fill(change, change + 2501, -LLONG_MAX / 2);
    for (int i = 0; i < m; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edges.push_back({a, b, c});
    }
    dist[1] = 0;
    for (int i = 1; i < n; ++i)
    {
        for (auto k : edges)
        {
            int a = get<0>(k), b = get<1>(k), c = get<2>(k);
            dist[b] = max(dist[b], dist[a] + c);
        }
    }
    bool check = false;
    for (auto k : edges)
    {
        int a = get<0>(k), b = get<1>(k), c = get<2>(k);
        if (dist[b] < dist[a] + c)
        {
            change[b] = dist[a] + c - dist[b];
            check = true;
            cout << b << " " << change[b] << "\n";
            break;
        }
    }
    if (!check)
    {
        cout << dist[n] << "\n";
        return 0;
    }
    for (int i = 1; i < n; ++i)
    {
        for (auto k : edges)
        {
            int a = get<0>(k), b = get<1>(k), c = get<2>(k);
            change[b] = max(change[b], change[a] + c);
        }
    }
    if (change[n] > -LLONG_MAX / 2)
        cout << -1 << "\n";
    else
        cout << dist[n] << "\n";
}