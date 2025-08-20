#include <bits/stdc++.h>
using namespace std;

int grid[51][51];
int vis[51][51];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, C;
    cin >> R >> C;
    queue<pair<int, int>> que;
    pair<int, int> str, end;
    for (int i = 1; i <= R; ++i)
    {
        string nxt;
        cin >> nxt;
        for (int j = 1; j <= C; ++j)
        {
            grid[i][j] = -1;
            vis[i][j] = -1;
            if (nxt[j - 1] == '*')
            {
                grid[i][j] = 0;
                que.push({i, j});
            }
            else if (nxt[j - 1] == 'D')
            {
                grid[i][j] = -3;
                end = {i, j};
            }
            else if (nxt[j - 1] == 'S')
            {
                vis[i][j] = 0;
                str = {i, j};
            }
            else if (nxt[j - 1] == 'X')
            {
                grid[i][j] = -2;
            }
        }
    }
    while (!que.empty())
    {
        auto x = que.front();
        int curr = x.first, curc = x.second;
        que.pop();
        if (curr + 1 <= R && grid[curr + 1][curc] == -1)
        {
            grid[curr + 1][curc] = grid[curr][curc] + 1;
            que.push({curr + 1, curc});
        }
        if (curc + 1 <= C && grid[curr][curc + 1] == -1)
        {
            grid[curr][curc + 1] = grid[curr][curc] + 1;
            que.push({curr, curc + 1});
        }
        if (curr - 1 >= 1 && grid[curr - 1][curc] == -1)
        {
            grid[curr - 1][curc] = grid[curr][curc] + 1;
            que.push({curr - 1, curc});
        }
        if (curc - 1 >= 1 && grid[curr][curc - 1] == -1)
        {
            grid[curr][curc - 1] = grid[curr][curc] + 1;
            que.push({curr, curc - 1});
        }
    }
    que.push(str);
    while (!que.empty())
    {
        auto x = que.front();
        int curr = x.first, curc = x.second;
        que.pop();
        if (curr + 1 <= R)
        {
            if (grid[curr + 1][curc] == -3)
            {
                vis[curr + 1][curc] = vis[curr][curc] + 1;
                break;
            }
            if (grid[curr + 1][curc] >= -1 && grid[curr + 1][curc] != 0 && vis[curr + 1][curc] == -1 && grid[curr + 1][curc] > vis[curr][curc] + 1)
            {
                vis[curr + 1][curc] = vis[curr][curc] + 1;
                que.push({curr + 1, curc});
            }
        }
        if (curc + 1 <= C)
        {
            if (grid[curr][curc + 1] == -3)
            {
                vis[curr][curc + 1] = vis[curr][curc] + 1;
                break;
            }
            if (grid[curr][curc + 1] >= -1 && grid[curr][curc + 1] != 0 && vis[curr][curc + 1] == -1 && grid[curr][curc + 1] > vis[curr][curc] + 1)
            {
                vis[curr][curc + 1] = vis[curr][curc] + 1;
                que.push({curr, curc + 1});
            }
        }
        if (curr - 1 >= 1)
        {
            if (grid[curr - 1][curc] == -3)
            {
                vis[curr - 1][curc] = vis[curr][curc] + 1;
                break;
            }
            if (grid[curr - 1][curc] >= -1 && grid[curr - 1][curc] != 0 && vis[curr - 1][curc] == -1 && grid[curr - 1][curc] > vis[curr][curc] + 1)
            {
                vis[curr - 1][curc] = vis[curr][curc] + 1;
                que.push({curr - 1, curc});
            }
        }
        if (curc - 1 >= 1)
        {
            if (grid[curr][curc - 1] == -3)
            {
                vis[curr][curc - 1] = vis[curr][curc] + 1;
                break;
            }
            if (grid[curr][curc - 1] >= -1 && grid[curr][curc - 1] != 0 && vis[curr][curc - 1] == -1 && grid[curr][curc - 1] > vis[curr][curc] + 1)
            {
                vis[curr][curc - 1] = vis[curr][curc] + 1;
                que.push({curr, curc - 1});
            }
        }
    }
    if (vis[end.first][end.second] > 0)
        cout << vis[end.first][end.second] << endl;
    else
        cout << "KAKTUS" << endl;
}