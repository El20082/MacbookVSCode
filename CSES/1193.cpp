#include <bits/stdc++.h>
using namespace std;

int n, m, strx, stry, endx, endy;
char grid[1001][1001];
bool vis[1001][1001];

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
            else if (grid[i][j] == 'A')
            {
                strx = i;
                stry = j;
            }
            else if (grid[i][j] == 'B')
            {
                endx = i;
                endy = j;
            }
        }
    }
    vis[strx][stry] = true;
    queue<tuple<int, int, string>> q;
    q.push({strx, stry, ""});
    while (!q.empty())
    {
        auto k = q.front();
        q.pop();
        int i = get<0>(k), j = get<1>(k);
        string s = get<2>(k);
        if (i == endx && j == endy)
        {
            cout << "YES\n";
            cout << s.length() << "\n";
            reverse(s.begin(), s.end());
            cout << s << "\n";
            return 0;
        }
        if (i + 1 <= n && !vis[i + 1][j])
        {
            vis[i + 1][j] = true;
            q.push({i + 1, j, "D" + s});
        }
        if (i - 1 >= 1 && !vis[i - 1][j])
        {
            vis[i - 1][j] = true;
            q.push({i - 1, j, "U" + s});
        }
        if (j + 1 <= m && !vis[i][j + 1])
        {
            vis[i][j + 1] = true;
            q.push({i, j + 1, "R" + s});
        }
        if (j - 1 >= 1 && !vis[i][j - 1])
        {
            vis[i][j - 1] = true;
            q.push({i, j - 1, "L" + s});
        }
    }
    cout << "NO\n";
}