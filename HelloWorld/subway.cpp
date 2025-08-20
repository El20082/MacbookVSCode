#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[50001];
int d1[50001], d2[50001], w1[50001], w2[50001];
vector<int> fir;
int ans = 0;

void dp(int u, int p)
{
    if (adjList[u].size() == 0)
    {
        d1[u] = 1;
        w1[u] = 1;
        return;
    }
    for (auto k : adjList[u])
    {
        if (k != p)
        {
            dp(k, u);
            if (1 + d1[k] > d1[u])
            {
                d1[u] = 1 + d1[k];
                w1[u] = w1[k];
            }
            else if (1 + d1[k] == d1[u])
                w1[u] += w1[k];
            else if (1 + d1[k] > d2[u])
            {
                d2[u] = 1 + d1[k];
                w2[u] = w1[k];
            }
            else if (1 + d1[k] == d2[u])
                w2[u] += w1[k];
        }
    }
}

void cnt(int u, int p)
{

    for (auto k : adjList[u])
    {
        if (k != p)
        {
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dp(1, -1);
    cnt(1, -1);
}