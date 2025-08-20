#include <bits/stdc++.h>
using namespace std;

set<int> adjList[1000001];
int lst[1000001], dist[1000001], num[1000001];

void dfs(int u, int cnt, int cur)
{
    dist[u] = cnt;
    if (adjList[u].size() == 0)
        lst[u] = cur;
    else if (adjList[u].size() > 1)
    {
        lst[u] = cur;
        cur = u;
    }
    for (auto k : adjList[u])
        dfs(k, cnt + 1, cur);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int cnt = N;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        if (x != 0 && adjList[x].empty())
            cnt -= 1;
        adjList[x].insert(i);
        num[x] += 1;
    }
    dfs(0, 1, -1);
    for (int i = 1; i <= cnt; ++i)
    {
        int u;
        cin >> u;
        int last = u;
        while (last != -1 && num[last] <= 1)
            last = lst[last];
        if (last == -1)
        {
            cout << 0 << "\n";
            continue;
        }
        num[last] -= 1;
        cout << dist[last] << "\n";
    }
}