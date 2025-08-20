#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, int> dp;
map<int, pair<int, int>> as;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    as[0] = {0, 0};
    dp[0] = 0;
    int maxx = 0;
    for (int i = 0; i < N; ++i)
    {
        int r, l, h;
        cin >> r >> l >> h;
        as[r + l - 1] = {r, h};
        maxx = max(maxx, r + l - 1);
    }
    int lastr = 0;
    for (auto k : as)
    {
        int l = k.second.first, r = k.first, val = k.second.second;
        if (l == 0)
            continue;
        dp[r] = max(dp[r], dp[lastr]);
        auto x = dp.lower_bound(l);
        x = prev(x);
        int last = (*x).first;
        dp[r] = max(dp[r], dp[last] + val);
        lastr = r;
    }
    cout << dp[maxx] << "\n";
}