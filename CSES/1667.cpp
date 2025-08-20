#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[100001];
bool vis[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    queue<tuple<int, int, string>> q;
    vis[1] = true;
    q.push({1, 1, "1"});
    while (!q.empty())
    {
        auto k = q.front();
        q.pop();
        if (get<0>(k) == n)
        {
            cout << get<1>(k) << "\n";
            cout << get<2>(k) << "\n";
            return 0;
        }
        for (auto x : adjList[get<0>(k)])
        {
            if (!vis[x])
            {
                vis[x] = true;
                q.push({x, get<1>(k) + 1, get<2>(k) + " " + to_string(x)});
            }
        }
    }
    cout << "IMPOSSIBLE\n";
}