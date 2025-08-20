#include <bits/stdc++.h>
using namespace std;

int N, M;
set<int> taller[100001];
bool vis[100001], vis1[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        taller[a].insert(b);
    }
    int a, b;
    cin >> a >> b;
    queue<int> bfs;
    bfs.push(a);
    vis[a] = true;
    while (!bfs.empty())
    {
        auto k = bfs.front();
        bfs.pop();
        for (auto x : taller[k])
        {
            if (x == b)
            {
                cout << "yes\n";
                return 0;
            }
            if (!vis[x])
            {
                vis[x] = true;
                bfs.push(x);
            }
        }
    }
    queue<int> bfs1;
    bfs1.push(b);
    vis1[b] = true;
    while (!bfs1.empty())
    {
        auto k = bfs1.front();
        bfs1.pop();
        for (auto x : taller[k])
        {
            if (x == a)
            {
                cout << "no\n";
                return 0;
            }
            if (!vis1[x])
            {
                vis1[x] = true;
                bfs1.push(x);
            }
        }
    }
    cout << "unknown\n";
}