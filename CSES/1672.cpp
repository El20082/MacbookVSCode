#include <bits/stdc++.h>
using namespace std;

#define int long long

int dist[501][501];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m, q;
    cin >> n >> m >> q;
    for (int i = 1; i <= n; ++i)
    {
        fill(dist[i], dist[i] + 501, LLONG_MAX);
        dist[i][i] = 0;
    }
    for (int i = 0; i < m; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        dist[a][b] = min(dist[a][b], c);
        dist[b][a] = min(dist[b][a], c);
    }
    for (int k = 1; k <= n; ++k)
    {
        for (int i = 1; i <= n; ++i)
        {
            for (int j = 1; j <= n; ++j)
            {
                if (dist[i][k] != (LLONG_MAX) && dist[k][j] != (LLONG_MAX))
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }
    for (int i = 0; i < q; ++i)
    {
        int a, b;
        cin >> a >> b;
        int sa = a, sb = b;
        b = max(sa, sb);
        a = min(sa, sb);
        if (dist[a][b] == LLONG_MAX)
            cout << -1 << "\n";
        else
            cout << dist[a][b] << "\n";
    }
}