#include <bits/stdc++.h>
using namespace std;

char grid[26][26];
bool vis[26][26];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int K, N, M;
    cin >> K >> N >> M;
    memset(vis, false, sizeof(vis));
    for (int i = 1; i <= N; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= M; ++j)
            grid[i][j] = s[j - 1];
    }
    vector<int> areas;
    int room = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            if (grid[i][j] == '.' && !vis[i][j])
            {
                cout << "at " << i << " " << j << "\n";
                room += 1;
                vis[i][j] = true;
                int num = 1;
                queue<pair<int, int>> bfs;
                bfs.push({i, j});
                while (!bfs.empty())
                {
                    auto k = bfs.front();
                    bfs.pop();
                    int x = k.first, y = k.second;
                    if (x + 1 <= N && !vis[x + 1][y] && grid[x + 1][y] == '.')
                    {
                        num += 1;
                        vis[x + 1][y] = true;
                        bfs.push({x + 1, y});
                    }
                    if (x - 1 >= 1 && !vis[x - 1][y] && grid[x - 1][y] == '.')
                    {
                        num += 1;
                        vis[x - 1][y] = true;
                        bfs.push({x - 1, y});
                    }
                    if (y + 1 <= M && !vis[x][y + 1] && grid[x][y + 1] == '.')
                    {
                        num += 1;
                        vis[x][y + 1] = true;
                        bfs.push({x, y + 1});
                    }
                    if (y - 1 >= 1 && !vis[x][y - 1] && grid[x][y - 1] == '.')
                    {
                        num += 1;
                        vis[x][y - 1] = true;
                        bfs.push({x, y - 1});
                    }
                }
                cout << "area sum " << num << "\n";
                areas.push_back(num);
            }
        }
    }
    sort(areas.begin(), areas.end());
    reverse(areas.begin(), areas.end());
    int l = 0;
    while (l < areas.size() && areas[l] <= K)
    {
        cout << l << " " << K << "\n";
        K -= areas[l];
        l += 1;
    }
    if (room == 1)
        cout << "1 room, " << K << " square metre(s) left over\n";
    else
        cout << room << " room, " << K << " square metre(s) left over\n";
}