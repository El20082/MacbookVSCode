#include <bits/stdc++.h>
using namespace std;
char grid[2001][2001];
vector<pair<int, int>> adjList[2001][2001];
int in[2001][2001];
vector<pair<int, int>> n, s, w, e;
queue<pair<int, int>> q;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < N; ++i)
    {
        string inp;
        cin >> inp;
        for (int j = 0; j < M; ++j)
        {
            grid[i][j] = inp[j];
            if (grid[i][j] == 'N')
                n.push_back({i, j});
            else if (grid[i][j] == 'S')
                s.push_back({i, j});
            else if (grid[i][j] == 'W')
                w.push_back({i, j});
            else if (grid[i][j] == 'E')
                e.push_back({i, j});
        }
    }
    for (auto k : n)
    {
        int x = k.first, y = k.second;
        for (int i = x - 1; i >= 0; --i)
        {
            if (grid[i][y] != '.')
            {
                adjList[i][y].push_back({x, y});
                in[x][y] += 1;
            }
            if (grid[i][y] == 'N')
                break;
        }
        if (in[x][y] == 0)
            q.push({x, y});
    }
    for (auto k : s)
    {
        int x = k.first, y = k.second;
        for (int i = x + 1; i < N; ++i)
        {
            if (grid[i][y] != '.')
            {
                adjList[i][y].push_back({x, y});
                in[x][y] += 1;
            }
            if (grid[i][y] == 'S')
                break;
        }
        if (in[x][y] == 0)
            q.push({x, y});
    }
    for (auto k : w)
    {
        int x = k.first, y = k.second;
        for (int i = y - 1; i >= 0; --i)
        {
            if (grid[x][i] != '.')
            {
                adjList[x][i].push_back({x, y});
                in[x][y] += 1;
            }
            if (grid[x][i] == 'W')
                break;
        }
        if (in[x][y] == 0)
            q.push({x, y});
    }
    for (auto k : e)
    {
        int x = k.first, y = k.second;
        for (int i = y + 1; i < M; ++i)
        {
            if (grid[x][i] != '.')
            {
                adjList[x][i].push_back({x, y});
                in[x][y] += 1;
            }
            if (grid[x][i] == 'E')
                break;
        }
        if (in[x][y] == 0)
            q.push({x, y});
    }
    while (!q.empty())
    {
        int x = q.front().first, y = q.front().second;
        q.pop();
        cout << "(" << x << "," << y << ")\n";
        for (auto k : adjList[x][y])
        {
            int nx = k.first, ny = k.second;
            in[nx][ny] -= 1;
            if (in[nx][ny] == 0)
                q.push({nx, ny});
        }
    }
}