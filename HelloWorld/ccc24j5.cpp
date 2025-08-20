#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, C; cin >> R >> C;
    char grid[R + 1][C + 1];
    for (int i = 1; i <= R; ++i) {
        for (int j = 1; j <= C; ++j) {
            cin >> grid[i][j];
        }
    }
    int x, y; cin >> x >> y;
    x += 1; y += 1;
    int S = 0, M = 0, L = 0;
    bool vis[R + 1][C + 1];
    memset(vis, 0, sizeof(vis));
    queue<pair<int, int>> nxt;
    vis[x][y] = true;
    nxt.push({x,y});
    while (!nxt.empty()) {
        auto cur = nxt.front();
        nxt.pop();
        int curx = cur.first, cury = cur.second;
        if (grid[curx][cury] == 'S') S += 1;
        else if (grid[curx][cury] == 'M') M += 1;
        else if (grid[curx][cury] == 'L') L += 1;
        if (curx + 1 <= R && !vis[curx + 1][cury] && grid[curx + 1][cury] != '*') {
            vis[curx + 1][cury] = true;
            nxt.push({curx + 1, cury});
        }
        if (cury + 1 <= C && !vis[curx][cury + 1] && grid[curx][cury + 1] != '*') {
            vis[curx][cury + 1] = true;
            nxt.push({curx, cury + 1});
        }
        if (curx - 1 > 0 && !vis[curx - 1][cury] && grid[curx - 1][cury] != '*') {
            vis[curx - 1][cury] = true;
            nxt.push({curx - 1, cury});
        }
        if (cury - 1 > 0 && !vis[curx][cury - 1] && grid[curx][cury - 1] != '*') {
            vis[curx][cury - 1] = true;
            nxt.push({curx, cury - 1});
        }
    }
    cout << S + M * 5 + L * 10 << "\n";


}