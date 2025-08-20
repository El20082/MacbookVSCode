#include <bits/stdc++.h>
using namespace std;

int N, M;

set<pair<int, int>> block;
set<pair<int, int>> check;

queue<pair<int, int>> q;
set<pair<int, int>> vis;

bool nxt(int x, int y)
{
    if (block.count({x, y}) < 1)
        return false;
    if (x == 1 || y == N)
        return true;
    if (vis.count({x, y}) < 1)
    {
        vis.insert({x, y});
        q.push({x, y});
    }
    return false;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int K;
    cin >> N >> M >> K;
    for (int i = 0; i < K; ++i)
    {
        int a, b;
        cin >> a >> b;
        block.insert({a, b});
        if (b == 1 || a == N)
            check.insert({a, b});
    }
    for (auto k : check)
    {
        int a = k.first, b = k.second;
        vis = set<pair<int, int>>();
        q = queue<pair<int, int>>();
        q.push({a, b});
        vis.insert({a, b});
        while (!q.empty())
        {
            auto k = q.front();
            q.pop();
            bool a1 = nxt(k.first, k.second - 1), b1 = nxt(k.first, k.second + 1), c = nxt(k.first - 1, k.second), d = nxt(k.first + 1, k.second);
            bool e = nxt(k.first + 1, k.second - 1), f = nxt(k.first + 1, k.second + 1), g = nxt(k.first - 1, k.second + 1), h = nxt(k.first - 1, k.second - 1);
            if (a1 || b1 || c || d || e || f || g || h)
            {
                cout << "NO\n";
                return 0;
            }
        }
    }

    cout << "YES\n";
}