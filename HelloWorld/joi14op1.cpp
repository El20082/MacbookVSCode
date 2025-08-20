#include <bits/stdc++.h>
using namespace std;
int N;
vector<pair<int, int>> adjList[500000];
int sizes[500000];
bool vis[500000];

vector<pair<int, int>> to_cent[500000];

int get_size(int node, int parent)
{
    sizes[node] = 1;
    for (auto x : adjList[node])
    {
        if (x.first != parent && !vis[x.first])
        {
            sizes[node] += get_size(x.first, node);
        }
    }
    return sizes[node];
}

int centroid(int node, int parent, int size)
{
    for (auto x : adjList[node])
    {
        if (x.first != parent && !vis[x.first] && sizes[x.first] * 2 > size)
        {
            return centroid(x.first, node, size);
        }
    }
    return node;
}

void dfs(int v, int p, )
{
    for (auto x : adjList[v])
    {
        if (x.first != p && !vis[x.first])
        {
            to_cent[x.first].push_back()
                dfs(x.first, v);
        }
    }
}

void recur(int v, int parent)
{
    get_size(v, v);
    v = centroid(v, v, sizes[v]);
    vis[v] = true;
    dfs(v, parent);
    for (auto x : adjList[v])
    {
        if (!vis[x.first])
            recur(x.first, v);
    }
}

void Init(int n, int A[], int B[], int D[])
{
    N = n;
    for (int i = 0; i < N - 1; ++i)
    {
        adjList[A[i]].push_back({B[i], D[i]});
        adjList[B[i]].push_back({A[i], D[i]});
    }
    recur(0, -1);
}

long long Query(int S, int X[], int T, int Y[])
{
}
