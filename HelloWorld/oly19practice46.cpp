#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n;
    double ans = 0.0;
    cin >> n >> m;
    pair<long, long> pos[n + 1];
    double d[n];
    for (int i = 1; i <= n; i++)
    {
        long x, y;
        cin >> x >> y;
        pos[i] = {x, y};
        d[i] = LONG_MAX;
    }
    double dis[n + 1][n + 1];

    /*
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            dis[i][j] = sqrt(pow(pos[i].first - pos[j].first, 2) + pow(pos[i].second - pos[j].second, 2));
        }
    }
    */
    for (int i = 0; i < m; i++)
    {
        int x, y;
        cin >> x >> y;
        dis[x][y] = 0;
        dis[y][x] = 0;
    }
    bool vis[n + 1];
    fill(vis, vis + n + 1, false);
    d[1] = 0;
    int cur = 1;
    for (int i = 0; i < n - 1; ++i)
    {
        vis[cur] = true;
        double min_dist = INT_MAX;
        int key = -1;
        for (int i = 1; i <= n; i++)
        {
            if (i != cur)
            {
                d[i] = min(d[i], dis[cur][i]);
                if (d[i] < min_dist && !vis[i])
                {
                    min_dist = d[i];
                    key = i;
                }
            }
        }
        cur = key;
    }
    for (int i = 1; i <= n; ++i)
    {
        ans += d[i];
    }
    printf("%.2f", ans);
    cout << endl;
}