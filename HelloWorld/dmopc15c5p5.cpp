#include <bits/stdc++.h>
using namespace std;

int N, indf = 1, indl = 1;
int BITf[400001], BITl[400001];
int fir[200001], lst[200001];
vector<int> adjList[200001];

void update(int a, int val)
{
    while (a <= N)
    {
        BITf[a] += val;
        a += a & -a;
    }
}

int query(int a)
{
    int sum = 0;
    while (a > 0)
    {
        sum += BITf[a];
        a -= a & -a;
    }
    return sum;
}

void dfs(int u)
{
    fir[u] = indf;
    for (auto k : adjList[u])
        dfs(k);
    lst[u] = indl;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int rt = -1;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        if (x == 0)
            rt = i;
        else
            adjList[x].push_back(i);
    }
    update(1, 1);
    dfs(rt);
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
    }
}