#include <bits/stdc++.h>
using namespace std;

#define int long long

int H, W;
int ll[100001], fact[200001];
map<pair<int, int>, vector<pair<int, int>>> adjList;
map<pair<int, int>, int> dp;
const int mod = 1e9 + 7;

int inv(int a)
{
    return a <= 1 ? a : mod - (long long)(mod / a) * inv(mod % a) % mod;
}

void calc(int x)
{
    int c = 1;
    fact[1] = 1;
    for (int i = 2; i <= x; ++i)
    {
        c = (c * i) % mod;
        fact[i] = c;
    }
}

int c(int x, int y)
{
    if (x == y || y == 0)
        return 1;
    return (((fact[x] * inv(fact[y])) % mod) * inv(fact[x - y])) % mod;
}

int recur(int x, int y)
{
    if (dp.count({x, y}) > 0)
        return dp[{x, y}];
    int ans = 0;
    for (auto k : adjList[{x, y}])
    {
        ans = (ans + (recur(k.first, k.second) * c(x - k.first + y - k.second, x - k.first)) % mod) % mod;
    }
    cout << x << " " << y << " " << ans << "\n";
    return dp[{x, y}] = ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int H, W, N;
    cin >> H >> W >> N;
    vector<pair<int, int>> v;
    calc(H + W);
    for (int i = 0; i < N; ++i)
    {
        int r, c;
        cin >> r >> c;
        v.push_back({r, c});
    }
    v.push_back({1, 1});
    v.push_back({H, W});
    sort(v.begin(), v.end());
    for (auto k : v)
    {
        int x = k.first, y = k.second;
        cout << x << " " << y << "\n";
        int r = 0;
        for (int i = y; i >= 1; --i)
        {
            if (ll[i] > r)
            {
                r = ll[i];
                adjList[k].push_back({ll[i], i});
                cout << "goto " << ll[i] << " " << i << "\n";
            }
        }
        ll[y] = max(ll[y], x);
    }
    dp[{1, 1}] = 1;
    cout << c(H + W, min(H, W)) - recur(H, W) << "\n";
}