#include <bits/stdc++.h>
using namespace std;

#define int long long

int dp[100001];
vector<int> v;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    sort(v.begin(), v.end());
    for (int i = 1; i <= n; ++i)
    {
        dp[i] = dp[i - 1] + v[i - 1] * (100 - q) / 100;
        if (i >= 3)
            dp[i] = min(dp[i], dp[i - 3] + v[i - 2] + v[i - 1]);
    }
    cout << dp[n] << "\n";
}
