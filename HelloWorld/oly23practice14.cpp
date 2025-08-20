#include <bits/stdc++.h>
using namespace std;

int adjList[100001];
int vis[100001];
int ans[100001];
int cycle = -1;

int recur(int x, int dist)
{
    if (ans[x] != -1)
        return ans[x];
    if (vis[x] != -1)
    {
        ans[x] = dist - vis[x];
        cycle = x;
        return ans[x];
    }
    vis[x] = dist;
    int nxt = recur(adjList[x], dist + 1);
    if (cycle != -1)
    {
        ans[x] = nxt;
        if (cycle == x)
            cycle = -1;
    }
    else
        ans[x] = 1 + nxt;
    return ans[x];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    fill(vis, vis + N + 1, -1);
    fill(ans, ans + N + 1, -1);
    for (int i = 1; i <= N; ++i)
        cin >> adjList[i];
    for (int i = 1; i <= N; ++i)
    {
        if (vis[i] == -1)
            recur(i, 1);
    }
    for (int i = 1; i <= N; ++i)
        cout << ans[i] << "\n";
}