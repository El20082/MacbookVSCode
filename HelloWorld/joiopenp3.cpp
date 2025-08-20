#include <bits/stdc++.h>
using namespace std;

bool vis[201];
vector<int> adjList[201];
vector<int> bruno;

void dfs(int u)
{
    if (vis[u])
        return;
    vis[u] = true;
    bruno.push_back(u);
    for (auto k : adjList[u])
    {
        if (!vis[k])
        {
            dfs(k);
            bruno.push_back(u);
        }
    }
}

vector<int> Aitana(int N, vector<int> A, vector<int> B, int S, int subtask)
{
    vector<int> outp;
    for (int i = 1; i <= 10 * N + 1; ++i)
        outp.push_back(S);
    return outp;
}

vector<int> Bruno(int N, vector<int> C, vector<int> D, int T, int subtask)
{
    for (int i = 0; i < N - 1; ++i)
    {
        adjList[C[i]].push_back(D[i]);
        adjList[D[i]].push_back(C[i]);
    }
    dfs(T);
    int x = bruno.size();
    for (int i = x + 1; i <= 10 * N + 1; ++i)
        bruno.push_back(T);
    return bruno;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    auto a = Aitana(3, {2, 1}, {1, 0}, 1, 2);
    auto b = Bruno(3, {2, 0}, {0, 1}, 2, 2);
    for (auto k : a)
        cout << k << " ";
    cout << "\n";
    cout << "\n";
    for (auto k : b)
        cout << k << " ";
}