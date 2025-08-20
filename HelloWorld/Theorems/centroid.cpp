#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[1000001];
int sizes[1000001];
bool vis[1000001];
int N;

int find_size(int node, int parent)
{
    sizes[node] = 1;
    for (int k : adjList[node])
    {
        if (k != parent)
        {
            sizes[node] += find_size(k, node);
        }
    }
    return sizes[node];
}

int centroid(int node, int parent)
{
    for (int k : adjList[node])
    {
        if (k != parent && sizes[k] * 2 > N)
        {
            return centroid(k, node);
        }
    }
    return node;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int cnode = 1;
    find_size(1, -1);
    cout << centroid(1, -1);
}