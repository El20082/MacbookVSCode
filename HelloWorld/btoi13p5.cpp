#include <bits/stdc++.h>
using namespace std;
int H, W;
char grid[4001][4001];
int vis[4001][4001];
deque<pair<int, int>> que;
int ans = 1;

void funct(int x, int y, int val, char c)
{
    if (x >= 0 && x < H && y >= 0 && y < W && grid[x][y] != '.')
    {
        if (c == grid[x][y] && (vis[x][y] == 0 || val < vis[x][y]))
        {
            que.push_front({x, y});
            vis[x][y] = val;
        }
        else if (vis[x][y] == 0 || val + 1 < vis[x][y])
        {
            que.push_back({x, y});
            vis[x][y] = val + 1;
            ans = max(ans, val + 1);
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> H >> W;
    for (int i = 0; i < H; ++i)
        for (int j = 0; j < W; ++j)
        {
            cin >> grid[i][j];
        }

    que.push_front({0, 0});
    vis[0][0] = 1;
    while (!que.empty())
    {
        auto k = que.front();
        que.pop_front();
        int x = get<0>(k), y = get<1>(k);
        int val = vis[x][y];
        char c = grid[x][y];
        funct(x + 1, y, val, c);
        funct(x - 1, y, val, c);
        funct(x, y + 1, val, c);
        funct(x, y - 1, val, c);
    }
    cout << ans << "\n";
}

/*
int mx = 0;
for (int i = 1; i <= H; ++i)
{
for (int j = 1; j <= W; ++j)
{
    deque<tuple<int, int, int>> que;
    int dist[H + 1][W + 1];
    que.push_back({1, 1, 0});
    while (!que.empty())
    {
        auto q = que.front();
        que.pop_front();
        int x = get<0>(q), y = get<1>(q), num = get<2>(q);
        if (x == i && y == j)
        {
            mx = max(mx, num);
            break;
        }
        if (grid[x + 1][y] != '.')
        {
            if (grid[x + 1][y] == grid[x][y] && num < dist[x + 1][y])
            {
                dist[x + 1][y] = num;
                que.push_front({x + 1, y, num});
            }
            else if (num + 1 < dist[x + 1][y])
            {
                dist[x + 1][y] = num + 1;
                que.push_back({x + 1, y, num + 1});
            }
        }
        if (grid[x - 1][y] != '.')
        {
            if (grid[x - 1][y] == grid[x][y] && num < dist[x - 1][y])
            {
                dist[x - 1][y] = num;
                que.push_front({x - 1, y, num});
            }
            else if (num + 1 < dist[x - 1][y])
            {
                dist[x - 1][y] = num + 1;
                que.push_back({x - 1, y, num + 1});
            }
        }
        if (grid[x][y + 1] != '.')
        {
            if (grid[x][y + 1] == grid[x][y] && num < dist[x][y + 1])
            {
                dist[x][y + 1] = num;
                que.push_front({x, y + 1, num});
            }
            else if (num + 1 < dist[x][y + 1])
            {
                dist[x][y + 1] = num + 1;
                que.push_back({x, y + 1, num + 1});
            }
        }
        if (grid[x][y - 1] != '.')
        {
            if (grid[x][y - 1] == grid[x][y] && num < dist[x][y - 1])
            {
                dist[x][y - 1] = num;
                que.push_front({x, y - 1, num});
            }
            else if (num + 1 < dist[x][y - 1])
            {
                dist[x][y - 1] = num + 1;
                que.push_back({x, y - 1, num + 1});
            }
        }
    }
}
}
cout << mx << endl;
*/
