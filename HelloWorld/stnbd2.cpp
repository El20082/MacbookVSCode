#include <bits/stdc++.h>
using namespace std;

map<int, int> adjList[100001];
int deg[100001];
long long ans[100001];
long long paths[100001];
long long mod = 1e9 + 7;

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
        adjList[a][b] += 1;
        deg[b] += 1;
    }
    queue<int> q;
    set<int> nums;
    for (int i = 1; i <= N; ++i)
    {
        if (deg[i] == 0)
        {
            q.push(i);
            paths[i] = 1;
        }
        if (adjList[i].empty())
            nums.insert(i);
    }
    while (!q.empty())
    {
        auto k = q.front();
        q.pop();
        for (auto x : adjList[k])
        {
            deg[x.first] -= x.second;
            ans[x.first] = (ans[x.first] + (ans[k] * x.second) % mod) % mod;
            paths[x.first] = (paths[x.first] + (paths[k] * x.second) % mod) % mod;
            if (deg[x.first] == 0)
            {
                ans[x.first] += paths[x.first];
                q.push(x.first);
            }
        }
    }
    long long outp = 0;
    for (auto x : nums)
        outp = (outp + ans[x]) % mod;
    cout << outp << "\n";
}