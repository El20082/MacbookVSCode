#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[100001];
int dist[100001];
string ans = "";
int len = -1, found = -1;
bool ret = false;

void dfs(int u, int d)
{
    if (dist[u] != 0)
    {
        if (d - dist[u] > 2)
        {
            found = u;
            ret = true;
            ans += to_string(u);
            len = d - dist[u];
        }
        return;
    }
    dist[u] = d;
    for (auto k : adjList[u])
    {
        dfs(k, d + 1);
        if (ret)
        {
            if (found != -1)
                ans += " " + to_string(u);
            if (found == u)
                found = -1;
            return;
        }
    }
}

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
    for (int i = 1; i <= n; ++i)
    {
        if (dist[i] == 0)
        {
            dfs(i, 0);
            if (ret)
            {
                cout << len + 1 << "\n";
                cout << ans << "\n";
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE\n";
}