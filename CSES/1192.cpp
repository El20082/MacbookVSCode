#include <bits/stdc++.h>
using namespace std;

int n, m;
int room = 0;
char grid[1001][1001];
bool vis[1001][1001];

void dfs(int i, int j)
{
    if (i + 1 <= n && !vis[i + 1][j])
    {
        vis[i + 1][j] = true;
        dfs(i + 1, j);
    }
    if (i - 1 >= 1 && !vis[i - 1][j])
    {
        vis[i - 1][j] = true;
        dfs(i - 1, j);
    }
    if (j + 1 <= m && !vis[i][j + 1])
    {
        vis[i][j + 1] = true;
        dfs(i, j + 1);
    }
    if (j - 1 >= 1 && !vis[i][j - 1])
    {
        vis[i][j - 1] = true;
        dfs(i, j - 1);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= m; ++j)
        {
            grid[i][j] = s[j - 1];
            if (grid[i][j] == '#')
                vis[i][j] = true;
        }
    }
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            if (!vis[i][j])
            {
                room += 1;
                vis[i][j] = true;
                dfs(i, j);
            }
        }
    }
    cout << room << "\n";
}