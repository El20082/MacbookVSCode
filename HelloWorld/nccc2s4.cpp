#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[50001];

int dfs(int u, int p, int lc)
{
    int cnt = 1;
    map<int, int> cs;
    for (auto k : adjList[u])
    {
        int nxt = k.first, c = k.second;
        if (lc == c)
            continue;
        if (cs.count(nxt) < 1)
        {
            int ss = dfs(nxt, u, c);
            cs[nxt] = ss;
            cnt += ss;
        }
        else
        {
            if (cs[nxt] != -1)
            {
                cnt -= cs[nxt];
                cs[nxt] = -1;
            }
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N - 1; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    cout << dfs(1, -1, -1);
}