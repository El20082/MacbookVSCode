#include <bits/stdc++.h>
using namespace std;

int S;
vector<int> adjList[100001];
int dist[100001], cnt[100001];
bool found = false;

void dfs235(int u, int p, int d, int c)
{
    if (dist[u] != 0)
    {
        if (S == 3 && d - dist[u] >= 4)
            found = true;
        else if (S == 2 && d - dist[u] >= 3)
            found = true;
        else if (S == 5 && d - dist[u] >= 3 && c - cnt[u] + (adjList[u].size() >= 3) >= 2)
            found = true;
        return;
    }
    dist[u] = d;
    cnt[u] = c;
    for (auto k : adjList[u])
    {
        if (k != p)
        {
            if (dist[k] == 0 && adjList[k].size() >= 3)
                dfs235(k, u, d + 1, c + 1);
            else
                dfs235(k, u, d + 1, c);
            if (found)
                return;
        }
    }
}

int dfs(int u, int p, int d)
{
    if (dist[u] != 0)
    {
        if (d - dist[u] >= 3)
            return u;
        else
            return -1;
    }
    dist[u] = d;
    int cyc = -1;
    for (auto k : adjList[u])
    {
        if (k != p)
        {
            int nxt = dfs(k, u, d + 1);
            if (found)
                break;
            if (nxt != -1 && nxt != u)
            {
                if (cyc == -1)
                    cyc = nxt;
                else
                {
                    found = true;
                    break;
                }
            }
        }
    }
    return cyc;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> S >> T;
    int lst = 0;
    for (int zz = 0; zz < T; ++zz)
    {
        int N, M;
        cin >> N >> M;
        bool f4 = false;
        found = false;
        memset(dist, 0, sizeof(dist));
        memset(cnt, 0, sizeof(cnt));
        for (int i = 1; i <= lst; ++i)
            adjList[i].clear();
        for (int i = 0; i < M; ++i)
        {
            int a, b;
            cin >> a >> b;
            adjList[a].push_back(b);
            adjList[b].push_back(a);
            if (S == 4 && (adjList[a].size() >= 3 || adjList[b].size() >= 3))
                f4 = true;
        }
        if (S == 4)
        {
            if (f4)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        else if (S == 2 || S == 3 || S == 5)
        {
            if (adjList[1].size() >= 3)
                dfs235(1, 0, 1, 1);
            else
                dfs235(1, 0, 1, 0);
            if (found)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        else
        {
            dfs(1, 0, 1);
            if (found)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        lst = N;
    }
}