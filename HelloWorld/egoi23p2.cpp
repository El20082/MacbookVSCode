#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[200001];
vector<int> cur[200001];
int ans[200001];
map<int, int> mp;

void recur(int u, int m, int p)
{
    for (auto k : adjList[u])
    {
        mp[k.second] += u - k.first;
        int t = mp[k.second];
        if (t > m)
        {
            ans[k.second] += 1;
            recur(k.first, t, k.second);
        }
        else if (t == m)
        {
            ans[(min(k.second, p))] += 1;
            recur(k.first, t, min(k.second, p));
        }
        else
        {
            ans[p] += 1;
            recur(k.first, m, p);
        }
        mp[k.second] -= u - k.first;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        for (auto k : cur[b])
            adjList[i].push_back({k, b});
        cur[b].clear();
        cur[a].push_back(i);
    }
    for (int i = 0; i < N; ++i)
        if (cur[i].size() > 0)
            for (auto k : cur[i])
                adjList[M].push_back({k, i});
    recur(M, -1, -1);
    for (int i = 0; i < N - 1; ++i)
        cout << ans[i] << " ";
    cout << ans[N - 1] << "\n";
}