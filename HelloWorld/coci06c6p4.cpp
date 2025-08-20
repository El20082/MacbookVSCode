#include <bits/stdc++.h>
using namespace std;
char grid[30002][32];
set<int> obstacle[32];
vector<pair<int, int>> path[32];

vector<pair<int, int>> simulate(int r, int c, int drop)
{
    vector<pair<int, int>> ans;
    while (grid[r + 1][c] != 'X')
    {
        int store = r;
        r = *(upper_bound(obstacle[c].begin(), obstacle[c].end(), r)) - 1;
        if (store != r)
            ans.push_back({r, c});
        if (grid[r + 1][c] == 'O')
        {
            if (grid[r + 1][c - 1] == '.' && grid[r][c - 1] == '.')
            {
                r = r + 1;
                c = c - 1;

                ans.push_back({r, c});
            }
            else if (grid[r + 1][c + 1] == '.' && grid[r][c + 1] == '.')
            {
                r = r + 1;
                c = c + 1;

                ans.push_back({r, c});
            }
            else
                break;
        }
        if (grid[r + 1][c] == 'X')
            break;
    }
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, C;
    cin >> R >> C;
    fill(grid[R + 1], grid[R + 1] + C + 1, 'X');
    for (int i = 1; i <= C; ++i)
        obstacle[i].insert(R + 1);
    for (int i = 1; i <= R; ++i)
    {
        string str;
        cin >> str;
        grid[i][0] = 'X', grid[i][31] = 'X';
        for (int j = 1; j <= C; ++j)
        {
            grid[i][j] = str[j - 1];
            if (grid[i][j] == 'X')
                obstacle[j].insert(i);
        }
    }
    for (int i = 1; i <= C; ++i)
    {
        path[i].push_back({1, i});
        auto x = simulate(1, i, i);
        path[i].insert(path[i].end(), x.begin(), x.end());
    }
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int c;
        cin >> c;
        auto nxt = path[c][path[c].size() - 1];
        path[c].pop_back();
        grid[nxt.first][nxt.second] = 'O';
        obstacle[nxt.second].insert(nxt.first);
        if (nxt.first == 1)
            continue;
        auto sim = path[c][path[c].size() - 1];
        auto k = simulate(sim.first, sim.second, c);
        path[c].insert(path[c].end(), k.begin(), k.end());
        for (int j = 1; j <= C; ++j)
            if (!path[j].empty())
            {
                auto x = path[j][path[j].size() - 1];
                if (x.first == nxt.first && x.second == nxt.second)
                {
                    path[j].pop_back();
                    if (grid[1][j] != 'O')
                        path[j].insert(path[j].end(), k.begin(), k.end());
                }
            }
    }
    for (int i = 1; i <= R; ++i)
    {
        for (int j = 1; j <= C; ++j)
            cout << grid[i][j];
        cout << endl;
    }
}