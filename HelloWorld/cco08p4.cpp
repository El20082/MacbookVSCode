#include <bits/stdc++.h>
using namespace std;
int N, M;
set<pair<int, int>> coords;
char direc[1001][1001];
long grid[1001][1001];
long cnt = 0;
long recursion(int i, int j)
{
    if (direc[i][j] == 'N')
    {
        if (coords.count({i - 1, j}) > 0)
        {
            coords.erase(coords.find({i - 1, j}));
            grid[i - 1][j] = recursion(i - 1, j);
            return grid[i - 1][j];
        }
        else
        {
            if (grid[i - 1][j] == -1)
            {
                cnt += 1;
                grid[i - 1][j] = cnt;
                grid[i][j] = cnt;
                return cnt;
            }
            else
            {
                return grid[i - 1][j];
            }
        }
    }
    else if (direc[i][j] == 'S')
    {
        if (coords.count({i + 1, j}) > 0)
        {
            coords.erase(coords.find({i + 1, j}));
            grid[i + 1][j] = recursion(i + 1, j);
            return grid[i + 1][j];
        }
        else
        {
            if (grid[i + 1][j] == -1)
            {
                cnt += 1;
                grid[i + 1][j] = cnt;
                grid[i][j] = cnt;
                return cnt;
            }
            else
            {
                return grid[i + 1][j];
            }
        }
    }
    else if (direc[i][j] == 'W')
    {
        if (coords.count({i, j - 1}) > 0)
        {
            coords.erase(coords.find({i, j - 1}));
            grid[i][j - 1] = recursion(i, j - 1);
            return grid[i][j - 1];
        }
        else
        {
            if (grid[i][j - 1] == -1)
            {
                cnt += 1;
                grid[i][j - 1] = cnt;
                grid[i][j] = cnt;
                return cnt;
            }
            else
            {
                return grid[i][j - 1];
            }
        }
    }
    else if (direc[i][j] == 'E')
    {
        if (coords.count({i, j + 1}) > 0)
        {
            coords.erase(coords.find({i, j + 1}));
            grid[i][j + 1] = recursion(i, j + 1);
            return grid[i][j + 1];
        }
        else
        {
            if (grid[i][j + 1] == -1)
            {
                cnt += 1;
                grid[i][j + 1] = cnt;
                grid[i][j] = cnt;
                return cnt;
            }
            else
            {
                return grid[i][j + 1];
            }
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        string k;
        cin >> k;
        for (int j = 1; j <= M; ++j)
        {
            coords.insert({i, j});
            direc[i][j] = k[j - 1];
        }
    }
    for (int i = 1; i <= N; ++i)
        fill(grid[i], grid[i] + M + 1, -1);
    while (!coords.empty())
    {
        pair<int, int> str = *coords.begin();
        coords.erase(coords.begin());
        pair<int, int> cur = str;
        grid[str.first][str.second] = recursion(str.first, str.second);
    }
    cout << cnt << endl;
}