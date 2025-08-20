#include <bits/stdc++.h>
using namespace std;

int dist[200001];
int dp[200001][2];
vector<int> daway[200001], adjList[200001];

void dfs(int u, int p)
{
    if (p != -1)
        dist[u] = dist[p] + 1;
    for (auto k : adjList[u])
    {
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, D;
    cin >> N >> D;
    for (int i = 1; i <= N - 1; ++i)
    {
        int x;
        cin >> x;
        adjList[x].push_back(i);
    }
    dist[0] = 1;
    dfs(0, -1);
}