#include <bits/stdc++.h>
using namespace std;

int N;

vector<int> adjList[10000];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    int x, y;
    cin >> x >> y;
    while (x != 0)
    {
        queue<int> que;
        int vis[10000];
        fill(vis, vis + 10000, -1);
        que.push(x);
        int ans = -1;
        while (!que.empty())
        {
            auto nxt = que.front();
            que.pop();
            for (auto k : adjList[nxt])
            {
                if (k == y)
                {
                    ans = vis[nxt] + 1;
                    break;
                }
                else if (vis[k] == -1)
                {
                    if (nxt == x)
                        vis[k] = 0;
                    else
                        vis[k] = vis[nxt] + 1;
                    que.push(k);
                }
            }
        }
        if (ans == -1)
            cout << "No\n";
        else
            cout << "Yes " << ans << "\n";
        cin >> x >> y;
    }
}