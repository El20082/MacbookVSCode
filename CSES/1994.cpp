#include <bits/stdc++.h>
using namespace std;

int n, m;
int grid[1001][1001];
int vis[1001][1001];
bool found = false;
string ans = "";

void dfs(int i, int j, int d)
{
    if (i == 1 || i == n || j == 1 || j == m)
    {
        found = true;
        return;
    }
    if (vis[i][j] != 0 && vis[i][j] <= d)
        return;
    vis[i][j] = d;
    if (i + 1 <= n && grid[i + 1][j] > d + 1)
    {
        dfs(i + 1, j, d + 1);
        if (found)
        {
            ans += "D";
            return;
        }
    }
    if (i - 1 >= 1 && grid[i - 1][j] > d + 1)
    {
        dfs(i - 1, j, d + 1);
        if (found)
        {
            ans += "U";
            return;
        }
    }
    if (j + 1 <= m && grid[i][j + 1] > d + 1)
    {
        dfs(i, j + 1, d + 1);
        if (found)
        {
            ans += "R";
            return;
        }
    }
    if (j - 1 >= 1 && grid[i][j - 1] > d + 1)
    {
        dfs(i, j - 1, d + 1);
        if (found)
        {
            ans += "L";
            return;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    int strx, stry;
    queue<tuple<int, int, int>> q;
    for (int i = 1; i <= n; ++i)
        fill(grid[i], grid[i] + 1001, INT_MAX);
    for (int i = 1; i <= n; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= m; ++j)
        {
            if (s[j - 1] == '#')
                grid[i][j] = -1;
            else if (s[j - 1] == 'M')
            {
                grid[i][j] = 1;
                q.push({i, j, 1});
            }
            else if (s[j - 1] == 'A')
            {
                strx = i;
                stry = j;
            }
        }
    }
    while (!q.empty())
    {
        auto k = q.front();
        q.pop();
        int i = get<0>(k), j = get<1>(k), d = get<2>(k);
        if (i + 1 <= n && grid[i + 1][j] == INT_MAX)
        {
            grid[i + 1][j] = d + 1;
            q.push({i + 1, j, d + 1});
        }
        if (i - 1 >= 1 && grid[i - 1][j] == INT_MAX)
        {
            grid[i - 1][j] = d + 1;
            q.push({i - 1, j, d + 1});
        }
        if (j + 1 <= m && grid[i][j + 1] == INT_MAX)
        {
            grid[i][j + 1] = d + 1;
            q.push({i, j + 1, d + 1});
        }
        if (j - 1 >= 1 && grid[i][j - 1] == INT_MAX)
        {
            grid[i][j - 1] = d + 1;
            q.push({i, j - 1, d + 1});
        }
    }
    dfs(strx, stry, 1);
    if (found)
    {
        cout << "YES\n";
        cout << ans.length() << "\n";
        reverse(ans.begin(), ans.end());
        cout << ans << "\n";
    }
    else
        cout << "NO\n";
}