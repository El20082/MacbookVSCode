#include <bits/stdc++.h>
using namespace std;

string cmd[11][10];
bool vis[11][10];
int ans[11][10];

int recur(int x, int y)
{
    if (vis[x][y])
        return ans[x][y];
    vis[x][y] = true;
    int ret = 0;
    for (int i = 0; i < cmd[x][y].size(); i += 3)
    {
        int nxtx = (int)(cmd[x][y][i] - '@');
        int nxty = (int)(cmd[x][y][i + 1] - '0');
        int nxt = recur(nxtx, nxty);
        if (nxt == -1)
        {
            ret = -1;
            return ret;
        }
        ret += nxt;
    }
    ans[x][y] = ret;
    return ans[x][y];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(ans, -1, sizeof(ans));
    set<pair<int, int>> todo;
    for (int i = 1; i <= 10; ++i)
    {
        for (int j = 1; j <= 9; ++j)
        {
            string s;
            cin >> s;
            if (s[0] - 'A' < 0)
            {
                ans[i][j] = stoi(s);
                vis[i][j] = true;
            }
            else
            {
                cmd[i][j] = s;
                todo.insert({i, j});
            }
        }
    }
    for (auto k : todo)
    {
        if (vis[k.first][k.second])
            continue;
        recur(k.first, k.second);
    }
    for (int i = 1; i <= 10; ++i)
    {
        for (int j = 1; j <= 9; ++j)
        {
            if (ans[i][j] == -1)
                cout << "* ";
            else
                cout << ans[i][j] << " ";
        }
        cout << "\n";
    }
}