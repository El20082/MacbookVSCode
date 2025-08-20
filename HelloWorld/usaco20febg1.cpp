#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> adjList[100001];
int deg[100001];
int ans[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, C;
    cin >> N >> M >> C;
    for (int i = 1; i <= N; ++i)
        cin >> ans[i];
    for (int i = 0; i < C; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        deg[b] += 1;
    }
    queue<int> q;
    for (int i = 1; i <= N; ++i)
    {
        if (deg[i] == 0)
            q.push({i});
    }
    while (!q.empty())
    {
        auto nxt = q.front();
        q.pop();
        for (auto k : adjList[nxt])
        {
            deg[k.first] -= 1;
            ans[k.first] = max(ans[k.first], ans[nxt] + k.second);
            if (deg[k.first] == 0)
                q.push(k.first);
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        cout << ans[i] << "\n";
    }
}