#include <bits/stdc++.h>
using namespace std;
int r, c;
char grid[376][81];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> r >> c;
    queue<pair<int, int>> que;
    for (int i = 1; i <= r; ++i)
        for (int j = 1; j <= c; ++j)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'X')
                que.push({i, j});
        }
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
    }
    while (!que.empty())
    {
        auto x = que.front();
        que.pop();
        for (int dir = 1; dir <= 4; ++dir)
        {
        }
    }
}