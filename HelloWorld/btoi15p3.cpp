#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[500001];
vector<int> leaf;

void dfs(int x, int l)
{
    if (adjList[x].size() == 1)
    {
        leaf.push_back(x);
        return;
    }
    for (auto k : adjList[x])
        if (k != l)
            dfs(k, x);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int fir = -1;
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
        if (adjList[a].size() > 1 && fir == -1)
            fir = a;
        if (adjList[b].size() > 1 && fir == -1)
            fir = b;
    }
    dfs(fir, -1);

    cout << (leaf.size() + 1) / 2 << "\n";
    for (int i = 0; i < leaf.size() / 2; ++i)
        cout << leaf[i] << " " << leaf[i + (leaf.size() - 1) / 2 + 1] << "\n";
    if (leaf.size() % 2 == 1)
        cout << leaf[leaf.size() / 2] << " " << fir << "\n";
}