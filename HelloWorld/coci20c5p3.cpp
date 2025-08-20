#include <bits/stdc++.h>
using namespace std;

// -1 is not vis, 0 is false, 2 is stale
int a, b, dist = -1;
set<pair<int, int>> adjList[100001]; // blue: 0, red: 1, magenta: 2
int cant = 1, can = 0;

int vis[100001], vis1[100001];

void dfs(int u, int p, int d)
{
    if (u == b)
    {
        dist = d;
        return;
    }
    for (auto k : adjList[u])
        if (k.second != p)
            dfs(k.second, u, d + 1);
}

void dfs1(int u, int p)
{
    vis[u] = vis[p] + 1;
    cout << "vis " << u << " " << vis[u] << "\n";
    for (auto k : adjList[u])
        if (k.first != cant && k.second != p)
            dfs1(k.second, u);
}

bool dfs2(int u, int p)
{
    cout << "cur " << u << " " << p << "\n";
    vis1[u] = vis1[p] + 1;
    if (vis[u] == -1 && vis[p] == -1)
        return true;
    bool poss = false;
    for (auto k : adjList[u])
    {
        if (k.second != p && k.first != can && (vis[k.second] == -1 || vis1[u] + 1 < vis[k.second]))
            if (dfs2(k.second, u))
            {
                poss = true;
                break;
            }
    }
    return poss;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    cin >> a >> b;
    fill(vis, vis + N + 1, -1);
    fill(vis1, vis1 + N + 1, -1);
    bool pout = false, mout = false;
    for (int i = 1; i < N; ++i)
    {
        int x, y;
        string c;
        cin >> x >> y >> c;
        if (((x == a && y != b) || (y == a && x != b)) && c != "crvena")
            pout = true;
        if ((x == b || y == b) && c != "plava")
            mout = true;
        if (c == "plava")
        {
            adjList[x].insert({0, y});
            adjList[y].insert({0, x});
        }
        else if (c == "crvena")
        {
            adjList[x].insert({1, y});
            adjList[y].insert({1, x});
        }
        else
        {
            adjList[x].insert({2, y});
            adjList[y].insert({2, x});
        }
    }
    dfs(a, -1, 0);
    if (!pout)
    {
        cout << "Marin\n";
        return 0;
    }
    if (dist % 2 == 1 && !mout)
    {
        cout << "Paula\n";
        return 0;
    }
    if (dist % 2 == 1)
    {
        swap(a, b);
        cant = 0;
        can = 1;
    }
    vis[a] = 0;
    dfs1(a, 0);
    vis[0] = 0;
    if (dfs2(b, 0))
    {
        cout << "Magenta\n";
        return 0;
    }
    if (dist % 2 == 0)
        cout << "Paula\n";
    else
        cout << "Marin\n";
}