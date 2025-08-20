#include <bits/stdc++.h>
using namespace std;

char grid[101][101];
int vis[101][101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    set<pair<int, int>> pts;
    set<pair<int, int>> st;
    priority_queue<tuple<int, int, int>> pq;
    int strx = -1, stry = -1;
    for (int i = 1; i <= N; ++i)
    {
        fill(vis[i], vis[i] + M, 1000000);
        for (int j = 1; j <= M; ++j)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'C')
                pts.insert({i, j});
            else if (grid[i][j] == 'S')
            {
                strx = i;
                stry = j;
            }
            else if (grid[i][j] == '.')
                st.insert({i, j});
        }
    }
    bool poss = true;
    for (auto k : pts)
    {
        int x = k.first, y = k.second;
        int curx = x - 1;
        while (curx >= 1 && grid[curx][y] != 'W')
        {
            if (strx == curx && stry == y)
                poss = false;
            if (grid[curx][y] == '.')
            {
                grid[curx][y] = 'C';
                st.erase({curx, y});
                pq.push({-curx, -y, -1});
            }
            curx--;
        }
        curx = x + 1;
        while (curx <= N && grid[curx][y] != 'W')
        {
            if (strx == curx && stry == y)
                poss = false;
            if (grid[curx][y] == '.')
            {
                grid[curx][y] = 'C';
                st.erase({curx, y});
                pq.push({-curx, -y, -1});
            }
            curx++;
        }
        curx = y - 1;
        while (curx >= 1 && grid[x][curx] != 'W')
        {
            if (strx == x && stry == curx)
                poss = false;
            if (grid[x][curx] == '.')
            {
                grid[x][curx] = 'C';
                st.erase({x, curx});
                pq.push({-x, -curx, -1});
            }
            curx--;
        }
        curx = y + 1;
        while (curx <= M && grid[x][curx] != 'W')
        {
            if (strx == x && stry == curx)
                poss = false;
            if (grid[x][curx] == '.')
            {
                grid[x][curx] = 'C';
                st.erase({x, curx});
                pq.push({-x, -curx, -1});
            }
            curx++;
        }
    }
    priority_queue<tuple<int, int, int>> q;
    if (poss)
    {
        vis[strx][stry] = 0;
        q.push({0, strx, stry});
    }
    while (!q.empty())
    {
        auto k = q.top();
        q.pop();
        int dist = -get<0>(k), curx = get<1>(k), cury = get<2>(k);
        if (dist > vis[curx][cury])
            continue;
        if (st.count({curx, cury}) > 0)
        {
            st.erase({curx, cury});
            pq.push({-curx, -cury, dist});
        }
        if (grid[curx][cury] == 'S' || grid[curx][cury] == '.')
        {
            if (curx - 1 > 0 && dist + 1 < vis[curx - 1][cury] && grid[curx - 1][cury] != 'W' && grid[curx - 1][cury] != 'C')
            {
                vis[curx - 1][cury] = dist + 1;
                q.push({-(dist + 1), curx - 1, cury});
            }
            if (curx + 1 <= N && dist + 1 < vis[curx + 1][cury] && grid[curx + 1][cury] != 'W' && grid[curx + 1][cury] != 'C')
            {
                vis[curx + 1][cury] = dist + 1;
                q.push({-(dist + 1), curx + 1, cury});
            }
            if (cury - 1 > 0 && dist + 1 < vis[curx][cury - 1] && grid[curx][cury - 1] != 'W' && grid[curx][cury - 1] != 'C')
            {
                vis[curx][cury - 1] = dist + 1;
                q.push({-(dist + 1), curx, cury - 1});
            }
            if (cury + 1 <= M && dist + 1 < vis[curx][cury + 1] && grid[curx][cury + 1] != 'W' && grid[curx][cury + 1] != 'C')
            {
                vis[curx][cury + 1] = dist + 1;
                q.push({-(dist + 1), curx, cury + 1});
            }
        }
        else if (curx - 1 >= 1 && grid[curx][cury] == 'U' && dist < vis[curx - 1][cury] && grid[curx - 1][cury] != 'W' && grid[curx - 1][cury] != 'C')
        {
            vis[curx - 1][cury] = dist;
            q.push({-dist, curx - 1, cury});
        }
        else if (curx + 1 <= N && grid[curx][cury] == 'D' && dist < vis[curx + 1][cury] && grid[curx + 1][cury] != 'W' && grid[curx + 1][cury] != 'C')
        {
            vis[curx + 1][cury] = dist;
            q.push({-dist, curx + 1, cury});
        }
        else if (cury - 1 > 0 && grid[curx][cury] == 'L' && dist < vis[curx][cury - 1] && grid[curx][cury - 1] != 'W' && grid[curx][cury - 1] != 'C')
        {
            vis[curx][cury - 1] = dist;
            q.push({-dist, curx, cury - 1});
        }
        else if (cury + 1 <= M && grid[curx][cury] == 'R' && dist < vis[curx][cury + 1] && grid[curx][cury + 1] != 'W' && grid[curx][cury + 1] != 'C')
        {
            vis[curx][cury + 1] = dist;
            q.push({-dist, curx, cury + 1});
        }
    }
    for (auto k : st)
        pq.push({-k.first, -k.second, -1});
    while (!pq.empty())
    {
        auto k = pq.top();
        pq.pop();
        cout << get<2>(k) << "\n";
    }
}
