#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, int> dp;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, k;
    cin >> n >> k;
    set<pair<int, int>> s;
    dp[0] = 0;
    for (int i = 0; i < k; ++i)
    {
        int l, r;
        cin >> l >> r;
        s.insert({r, l});
    }
    int last = 0;
    for (auto k : s)
    {
        int ans = LLONG_MAX;
        if (dp.count(k.first) > 0)
            ans = min(ans, dp[k.first]);
        ans = min(ans, dp[last] + k.first - last);
        auto x = dp.upper_bound(k.second);
        x = prev(x);
        ans = min(ans, (*x).second + k.second - (*x).first - 1);
        dp[k.first] = ans;
        last = k.first;
    }
    cout << dp[last] + n - last << "\n";
}