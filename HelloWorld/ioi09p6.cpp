#include <bits/stdc++.h>
using namespace std;

char grid[801][801];
int bee[801][801];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, S;
    cin >> N >> S;
    queue<pair<int, int>> hive;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            bee[i][j] = INT_MAX;
        }
    }
    int strx, stry, endx, endy;
    for (int i = 1; i <= N; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= N; ++j)
        {
            grid[i][j] = s[j - 1];
            if (grid[i][j] == 'H')
            {
                hive.push({i, j});
                bee[i][j] = 0;
            }
            else if (grid[i][j] == 'M')
            {
                strx = i;
                stry = j;
            }
            else if (grid[i][j] == 'D')
            {
                endx = i;
                endy = j;
            }
        }
    }
    while (!hive.empty())
    {
        auto k = hive.front();
        hive.pop();
        int x = k.first, y = k.second;
        if (x + 1 <= N && bee[x + 1][y] == INT_MAX && grid[x + 1][y] != 'D' && grid[x + 1][y] != 'T')
        {
            bee[x + 1][y] = bee[x][y] + 1;
            hive.push({x + 1, y});
        }
        if (x - 1 >= 1 && bee[x - 1][y] == INT_MAX && grid[x - 1][y] != 'D' && grid[x - 1][y] != 'T')
        {
            bee[x - 1][y] = bee[x][y] + 1;
            hive.push({x - 1, y});
        }
        if (y + 1 <= N && bee[x][y + 1] == INT_MAX && grid[x][y + 1] != 'D' && grid[x][y + 1] != 'T')
        {
            bee[x][y + 1] = bee[x][y] + 1;
            hive.push({x, y + 1});
        }
        if (y - 1 >= 1 && bee[x][y - 1] == INT_MAX && grid[x][y - 1] != 'D' && grid[x][y - 1] != 'T')
        {
            bee[x][y - 1] = bee[x][y] + 1;
            hive.push({x, y - 1});
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
            cout << bee[i][j] << " ";
        cout << "\n";
    }
    int l = 0, r = bee[strx][stry] - 1, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        cout << "at " << m << "\n";
        int vis[N + 1][N + 1];
        memset(vis, -1, sizeof(vis));
        queue<pair<int, int>> bfs;
        vis[strx][stry] = 0;
        bfs.push({strx, stry});
        while (!bfs.empty())
        {
            auto k = bfs.front();
            bfs.pop();
            int x = k.first, y = k.second;
            int maxb = vis[x][y] / S + m;
            cout << x << " " << y << " " << vis[x][y] << " " << maxb << "\n";
            if (vis[x][y] == m + bee[x][y] * S)
                continue;
            if (grid[x][y] == 'D')
                break;
            if (x + 1 <= N && vis[x + 1][y] == -1 && grid[x + 1][y] != 'T' && maxb < bee[x + 1][y])
            {
                vis[x + 1][y] = vis[x][y] + 1;
                bfs.push({x + 1, y});
            }
            if (x - 1 >= 1 && vis[x - 1][y] == -1 && grid[x - 1][y] != 'T' && maxb < bee[x - 1][y])
            {
                vis[x - 1][y] = vis[x][y] + 1;
                bfs.push({x - 1, y});
            }
            if (y + 1 <= N && vis[x][y + 1] == -1 && grid[x][y + 1] != 'T' && maxb < bee[x][y + 1])
            {
                vis[x][y + 1] = vis[x][y] + 1;
                bfs.push({x, y + 1});
            }
            if (y - 1 >= 1 && vis[x][y - 1] == -1 && grid[x][y - 1] != 'T' && maxb < bee[x][y - 1])
            {
                vis[x][y - 1] = vis[x][y] + 1;
                bfs.push({x, y - 1});
            }
        }
        if (vis[endx][endy] != -1)
        {
            ans = m;
            l = m + 1;
        }
        else
            r = m - 1;
    }
    cout << ans << "\n";
}