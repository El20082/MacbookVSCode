#include <bits/stdc++.h>
using namespace std;

int store[51][51][51][51];
int grid[1001][1001];

int dp(int x1, int x2, int y1, int y2)
{
    if (store[x1][x2][y1][y2] != -1)
        return store[x1][x2][y1][y2];
    int ans = INT_MAX;
    for (int i = x1; i < x2; ++i)
        ans = min(ans, dp(x1, i, y1, y2) + dp(i + 1, x2, y1, y2));
    for (int i = y1; i < y2; ++i)
        ans = min(ans, dp(x1, x2, y1, i) + dp(x1, x2, i + 1, y2));
    store[x1][x2][y1][y2] = ans + grid[x2][y2] - grid[x2][y1 - 1] - grid[x1 - 1][y2] + grid[x1 - 1][y1 - 1];
    return store[x1][x2][y1][y2];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    memset(store, -1, sizeof(store));
    memset(grid, 0, sizeof(grid));
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= M; ++j)
        {
            cin >> grid[i][j];
            grid[i][j] = grid[i][j] + grid[i - 1][j] + grid[i][j - 1] - grid[i - 1][j - 1];
            store[i][i][j][j] = 0;
        }
    cout << dp(1, N, 1, M) << endl;
}