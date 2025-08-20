#include <bits/stdc++.h>
using namespace std;
int N, K;
vector<pair<int, int>> adj[200001];
int sizes[200001];
bool vis[200001];
int dist[200001];

int get_size(int node, int parent)
{
    sizes[node] = 1;
    for (auto k : adj[node])
    {
        if (k.first != parent && !vis[k.first])
        {
            sizes[node] += get_size(k.first, node);
        }
    }
    return sizes[node];
}

int get_centroid(int node, int parent, int size)
{
    for (auto k : adj[node])
    {
        if (k.first != parent && !vis[k.first] && sizes[k.first] * 2 > size)
        {
            return get_centroid(k.first, node, size);
        }
    }
    return node;
}

void dfs(int node, int len, int prev)
{
    for (auto k : adj[node])
    {
        if (k.first != node && dist[k.first] > dist[node] + k.second && dist[node] + k.second <=)
        {
            dist[k.first] = dist[node] + k.second;
            dfs(k.first, len, node);
        }
    }
}

int best_path(int N, int K, int H, int L)
{
}