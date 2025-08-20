#include <bits/stdc++.h>
using namespace std;

#define int long long

int C, R, M;
int arr[501][501], dist[501][501], sum[501][501];
int mod = 1e9 + 7;

void psar()
{
    for (int i = 1; i <= R; ++i)
        for (int j = 1; j <= C; ++j)
            arr[i][j] = arr[i][j] + arr[i][j - 1];
}
void psad()
{
    for (int j = 1; j <= C; ++j)
        for (int i = 1; i <= R; ++i)
            arr[i][j] = arr[i][j] + arr[i - 1][j];
}

void add(int x, int y, int val)
{
    if (x >= 1 && x <= R && y >= 1 && y <= C)
    {
        arr[x][y] += val;
    }
}

int dfs(int x, int y, int last)
{
    if (x > R || x < 1 || y > C || y < 1 || arr[x][y] <= last)
        return -1;
    if (dist[x][y] != -1)
        return dist[x][y];
    int d = dfs(x + 1, y, arr[x][y]), u = dfs(x - 1, y, arr[x][y]), l = dfs(x, y - 1, arr[x][y]), r = dfs(x, y + 1, arr[x][y]);
    int ans = max(max(max(d, u), max(l, r)), (long long)0);
    int summax = 0;
    if (ans == d)
        summax = max(summax, sum[x + 1][y]);
    if (ans == u)
        summax = max(summax, sum[x - 1][y]);
    if (ans == l)
        summax = max(summax, sum[x][y - 1]);
    if (ans == r)
        summax = max(summax, sum[x][y + 1]);
    sum[x][y] = (arr[x][y] + summax) % mod;
    return dist[x][y] = ans + 1;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C >> R >> M;
    memset(dist, -1, sizeof(dist));
    for (int i = 0; i < M; ++i)
    {
        int y, x, c, r, h;
        cin >> y >> x >> c >> r >> h;
        add(x, y, h);
        add(x, y + c, -h * (c + 1));
        add(x, y + c + 1, h * c);
        add(x + r, y, -h * (r + 1));
        add(x + r + 1, y, h * r);
        add(x + r, y + c, h * (r + 1) * (c + 1));
        add(x + r, y + c + 1, -h * (r + 1) * c);
        add(x + r + 1, y + c, -h * r * (c + 1));
        add(x + r + 1, y + c + 1, r * c * h);
    }
    psar();
    psad();
    psar();
    psad();
    int stry, strx;
    cin >> stry >> strx;
    dfs(strx, stry, -1);
    cout << sum[strx][stry] << "\n";
}