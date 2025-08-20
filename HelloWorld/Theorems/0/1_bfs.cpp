#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> adjList[N + 1];
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    bool vis[N + 1];
    int str, fin;
    deque<pair<int, int>> que;
    while (!que.empty())
    {
        auto x = que.front();
        que.pop_front();
        if (x.first == fin)
        {
            cout << x.first << " " << x.second << endl;
            return 0;
        }
        for (auto k : adjList[x.first])
        {
            if (!vis[k.first])
            {
                vis[k.first] = true;
                if (k.second == 0)
                    que.push_front({k.first, x.second});
                else
                    que.push_back({k.first, x.second + 1});
            }
        }
    }
}