#include <bits/stdc++.h>
using namespace std;

bool vis[1001][1001];
char grid[1001][1001];
int M, N;
int endx, endy;
queue<tuple<int, int, int>> bfs;

int test(int x, int y, int dist)
{
    if (x == endx && y == endy)
        return 2;
    if (x >= 1 && x <= M && y >= 1 && y <= N && !vis[x][y] && grid[x][y] != '#')
    {
        vis[x][y] = true;
        bfs.push({x, y, dist});
        return 1;
    }
    return 0;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N;
    int strx, stry;
    cin >> strx >> stry >> endx >> endy;
    for (int i = 1; i <= M; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= N; ++j)
            grid[i][j] = s[j - 1];
    }
    vis[strx][stry] = true;
    bfs.push({strx, stry, 0});
    while (!bfs.empty())
    {
        auto k = bfs.front();
        bfs.pop();
        int x = get<0>(k), y = get<1>(k), dist = get<2>(k);
        int a = test(x + 1, y, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x - 1, y, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x, y + 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x, y - 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x + 1, y + 2, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x + 1, y - 2, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x - 1, y + 2, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x - 1, y - 2, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x + 2, y + 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x + 2, y - 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x - 2, y + 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
        a = test(x - 2, y - 1, dist + 1);
        if (a == 2)
        {
            cout << dist + 1 << "\n";
            return 0;
        }
    }
    cout << -1 << "\n";
}