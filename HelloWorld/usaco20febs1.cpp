#include <bits/stdc++.h>
using namespace std;

bool vis[100001];

int main()
{
    cin.sync_with_stdio(0);
    int N, M, K;
    cin >> N >> M >> K;
    int adjList[N + 1];
    for (int i = 1; i <= N; ++i)
        adjList[i] = i;
    for (int i = 0; i < M; ++i)
    {
        int l, r;
        cin >> l >> r;
        stack<int> stk;
        for (int i = l; i <= l + (r - l) / 2; ++i)
        {
            stk.push(adjList[i]);
            adjList[i] = adjList[l + r - i];
        }
        for (int i = l + (r - l) / 2 + (l + r) % 2; i <= r; ++i)
        {
            adjList[i] = stk.top();
            stk.pop();
        }
    }

    int ans[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        if (!vis[i])
        {
            vis[i] = true;
            vector<int> path;
            path.push_back(i);
            int cur = adjList[i];
            while (cur != i)
            {
                vis[cur] = true;
                path.push_back(cur);
                cur = adjList[cur];
            }
            for (int i = 0; i < path.size(); ++i)
                ans[path[i]] = path[(i + K % path.size()) % path.size()];
        }
    }
    for (int i = 1; i <= N; ++i)
        cout << ans[i] << "\n";
}