#include <bits/stdc++.h>
using namespace std;

#define int long long

int C, K;

vector<pair<int, int>> adjList[10001];
int sc[10001], sw[10001];

int dfs(int cur, int p)
{
    int ans = 0;
    for (auto k : adjList[cur])
    {
        int nxt = k.first, w = k.second;
        if (nxt == p)
            continue;
        int x = dfs(nxt, cur);
        sw[cur] = min(K + 1, sw[cur] + w + sw[nxt]);
        sc[cur] += sc[nxt];
        ans += x;
    }
    if (sw[cur] <= K && sc[cur] >= C)
        ans += 1;
    cout << cur << " " << sw[cur] << " " << sc[cur] << " " << ans << "\n";
    return ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N >> C >> K;
    for (int i = 1; i <= N; ++i)
    {
        int c;
        cin >> c;
        sc[i] = c;
    }
    for (int i = 1; i < N; ++i)
    {
        int a, b, w;
        cin >> a >> b >> w;
        adjList[a].push_back({b, w});
        adjList[b].push_back({a, w});
    }
    cout << dfs(1, 0) << "\n";
}