#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<pair<int, int>> edges;
set<int> s;
map<int, int> mp;
int adjList[2000001], vis[2000001], p[2000001], h[2000001], setSize[2000001];

void initialize(int N)
{
    for (int i = 0; i <= N; ++i)
    {
        p[i] = i;
        setSize[i] = 1;
    }
}

int findSet(int i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void unionSet(int x, int y)
{
    x = findSet(x);
    y = findSet(y);
    if (x == y)
        return;
    if (h[x] > h[y])
        swap(x, y);
    p[x] = y;
    if (h[x] == h[y])
        h[y] += 1;
    setSize[y] += setSize[x];
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    for (int i = 0; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        edges.push_back({a, b});
        s.insert(a);
        s.insert(b);
    }
    int cnt = 1;
    for (auto k : s)
    {
        mp[k] = cnt;
        cnt += 1;
    }
    cnt -= 1;
    initialize(cnt);
    for (auto x : edges)
    {
        unionSet(mp[x.first] - 1, mp[x.second]);
        unionSet(mp[x.second] - 1, mp[x.first]);
    }
    int ans = setSize[findSet(0)];
    cout << "at " << ans << "\n";
    vector<int> q;
    for (int i = 0; i <= cnt; ++i)
        if (i == findSet(i) && i != findSet(0))
            q.push_back(-(setSize[i] - 1));
    sort(q.begin(), q.end());
    for (int i = 0; i < min((long long)q.size(), K); ++i)
    {
        cout << "nxt " << -q[i] << "\n";
        ans += -q[i] + 2;
    }
    K = max((long long)0, K - (long long)q.size());
    cout << ans + (K + 1) / 2 + (K / 2) * 3 << "\n";
}