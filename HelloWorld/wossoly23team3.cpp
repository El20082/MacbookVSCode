#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[5001];
int dist[5001][5001];
int dist1[2][5001][4];
// 0: best dist, 1: best colour
// 2: second best dist, 3: second best colour

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    for (int i = 1; i <= M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    for (int i = 1; i <= N; ++i)
    {
        dist1[0][i][0] = 10000;
        dist1[0][i][2] = 10000;
        dist1[1][i][0] = 10000;
        dist1[1][i][2] = 10000;
        if (i == 1)
        {
            dist1[1][i][0] = 0;
            dist1[1][i][2] = 0;
        }
        else if (i == N)
        {
            dist1[0][i][0] = 0;
            dist1[0][i][2] = 0;
        }
        fill(dist[i], dist[i] + 5001, 10000);
        dist[i][i] = 0;
        queue<int> q;
        q.push(i);
        while (!q.empty())
        {
            int nxt = q.front();
            q.pop();
            if (nxt == N)
                dist1[0][i][0] = dist[i][N];
            for (auto k : adjList[nxt])
            {
                if (dist[i][k] == 10000)
                {
                    if (i == 1)
                        dist1[1][k][0] = dist[i][nxt] + 1;
                    dist[i][k] = dist[i][nxt] + 1;
                    q.push(k);
                }
            }
        }
    }
    for (int i = 0; i < K; ++i)
    {
        int x, y, c;
        cin >> x >> y >> c;
        int d = dist[1][x] + 1;
        if (dist1[1][y][1] != c && dist1[1][y][3] != c)
        {
            if (dist1[1][y][0] > d)
            {
                dist1[1][y][3] = dist1[1][y][1];
                dist1[1][y][2] = dist1[1][y][0];
                dist1[1][y][1] = c;
                dist1[1][y][0] = d;
            }
            else if (dist1[1][y][2] > d)
            {
                dist1[1][y][2] = d;
                dist1[1][y][3] = c;
            }
        }
        else if (dist1[1][y][1] == c)
        {
            if (dist1[1][y][0] > d)
                dist1[1][y][0] = d;
        }
        else if (dist1[1][y][3] == c)
        {
            if (dist1[1][y][0] > d)
            {
                dist1[1][y][3] = dist1[1][y][1];
                dist1[1][y][2] = dist1[1][y][0];
                dist1[1][y][1] = c;
                dist1[1][y][0] = d;
            }
            else if (dist1[1][y][2] > d)
            {
                dist1[1][y][2] = d;
            }
        }
        d = dist[y][N] + 1;
        if (dist1[0][x][1] != c && dist1[0][x][3] != c)
        {
            if (dist1[0][x][0] > d)
            {
                dist1[0][x][3] = dist1[0][x][1];
                dist1[0][x][2] = dist1[0][x][0];
                dist1[0][x][1] = c;
                dist1[0][x][0] = d;
            }
            else if (dist1[0][x][2] > d)
            {
                dist1[0][x][2] = d;
                dist1[0][x][3] = c;
            }
        }
        else if (dist1[0][x][1] == c)
        {
            if (dist1[0][x][0] > d)
                dist1[0][x][0] = d;
        }
        else if (dist1[0][x][3] == c)
        {
            if (dist1[0][x][0] > d)
            {
                dist1[0][x][3] = dist1[0][x][1];
                dist1[0][x][2] = dist1[0][x][0];
                dist1[0][x][1] = c;
                dist1[0][x][0] = d;
            }
            else if (dist1[0][x][2] > d)
            {
                dist1[0][x][2] = d;
            }
        }
    }
    int ans = 10000;
    for (int a = 1; a <= N; ++a)
    {
        for (int b = 1; b <= N; ++b)
        {
            if (dist[a][b] == 0 && a != b)
                continue;
            if (dist1[1][a][1] == dist1[0][b][1])
            {
                ans = min(ans, dist1[1][a][0] + dist[a][b] + dist1[0][b][2]);
                ans = min(ans, dist1[1][a][2] + dist[a][b] + dist1[0][b][0]);
            }
            else
                ans = min(ans, dist1[1][a][0] + dist[a][b] + dist1[0][b][0]);
        }
    }
    if (ans == 10000)
        cout << -1 << "\n";
    else
        cout << ans << "\n";
}