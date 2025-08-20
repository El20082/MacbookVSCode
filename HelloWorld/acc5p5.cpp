#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[1000001];

int dfs(int u)
{
    if (adjList[u].empty())
        return 1;
    int cur = adjList[u].size() + 1;
    vector<int> save;
    for (auto k : adjList[u])
    {
        int nxt = dfs(k);
        cur = max(cur, nxt);
        save.push_back(nxt);
    }
    sort(save.begin(), save.end());
    reverse(save.begin(), save.end());
    for (int i = 0; i < save.size(); ++i)
        cur = max(cur, save[i] + i);
    return cur;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 2; i <= N; ++i)
    {
        int a;
        cin >> a;
        adjList[a].push_back(i);
    }
    cout << dfs(1) << "\n";
}