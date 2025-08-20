#include <bits/stdc++.h>
using namespace std;

int N, M;
deque<tuple<int, int, int>> pq;
map<pair<int, int>, int> dist;

void d1u2(int len, int x, int y)
{
    if (y + 1 > M)
        return;
    if (dist[{x, y + 1}] != -1 && dist[{x, y}] + len >= dist[{x, y + 1}])
        return;
    dist[{x, y + 1}] = dist[{x, y}] + len;
    if (len == 1)
        pq.push_back({x, y + 1, 0});
    else
        pq.push_front({x, y + 1, 0});
}

void d2u1(int len, int x, int y)
{
    if (y - 1 <= 0)
        return;
    if (dist[{x, y - 1}] != -1 && dist[{x, y}] + len >= dist[{x, y - 1}])
        return;
    dist[{x, y - 1}] = dist[{x, y}] + len;
    if (len == 1)
        pq.push_back({x, y - 1, 1});
    else
        pq.push_front({x, y - 1, 1});
}

void r1l2(int len, int x, int y)
{
    if (x + 1 > N && (x + 1 != N + 1 || y != M))
        return;
    if (dist[{x + 1, y}] != -1 && dist[{x, y}] + len >= dist[{x + 1, y}])
        return;
    dist[{x + 1, y}] = dist[{x, y}] + len;
    if (len == 1)
        pq.push_back({x + 1, y, 0});
    else
        pq.push_front({x + 1, y, 0});
}

void r2l1(int len, int x, int y)
{
    if (x - 1 <= 0)
        return;
    if (dist[{x - 1, y}] != -1 && dist[{x, y}] + len >= dist[{x - 1, y}])
        return;
    dist[{x - 1, y}] = dist[{x, y}] + len;
    if (len == 1)
        pq.push_back({x - 1, y, 1});
    else
        pq.push_front({x - 1, y, 1});
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;

    char grid[N][M];
    int cnt = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            cin >> grid[i - 1][j - 1];
            if (grid[i - 1][j - 1] == '/')
                cnt += 1;
            dist[{i, j}] = -1;
        }
    }

    if (cnt == 0)
    {
        if (M == 1)
            cout << "-1\n";
        else if (N == 1)
        {
            if (M == 2)
                cout << "0\n";
            else
                cout << "-1\n";
        }
        else if (abs(M - N) % 2 == 1)
        {
            if (M > N)
                cout << (abs(M - N) - 1) << "\n";
            else
                cout << abs(M - N) + 1 << "\n";
        }
        else
            cout << "-1\n";
    }

    dist[{N + 1, M}] = -1;
    pq.push_front({1, 1, 0});
    dist[{1, 1}] = 0;
    while (!pq.empty())
    {
        auto k = pq.front();
        pq.pop_front();
        int x = get<0>(k), y = get<1>(k), dir = get<2>(k);
        if (x == N + 1 && y == M)
        {
            cout << dist[{x, y}] << "\n";
            return 0;
        }
        if (((x + y) % 2 == 1 && grid[x - 1][y - 1] == '\\' && dir == 0) || ((x + y) % 2 == 1 && grid[x - 1][y - 1] == '/' && dir == 1))
        {
            r1l2(0, x, y);
            r2l1(1, x, y);
        }
        else if (((x + y) % 2 == 1 && grid[x - 1][y - 1] == '/' && dir == 0) || ((x + y) % 2 == 1 && grid[x - 1][y - 1] == '\\' && dir == 1))
        {
            r2l1(0, x, y);
            r1l2(1, x, y);
        }
        else if (((x + y) % 2 == 0 && grid[x - 1][y - 1] == '\\' && dir == 0) || ((x + y) % 2 == 0 && grid[x - 1][y - 1] == '/' && dir == 1))
        {
            d1u2(0, x, y);
            d2u1(1, x, y);
        }
        else if (((x + y) % 2 == 0 && grid[x - 1][y - 1] == '/' && dir == 0) || ((x + y) % 2 == 0 && grid[x - 1][y - 1] == '\\' && dir == 1))
        {
            d2u1(0, x, y);
            d1u2(1, x, y);
        }
    }
    cout << "-1\n";
}