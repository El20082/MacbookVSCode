#include <bits/stdc++.h>
using namespace std;
#define int long long

int dp[20002];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<tuple<int, int, int, int>> nums;
    for (int i = 0; i < N; ++i)
    {
        int w, s, v;
        cin >> w >> s >> v;
        nums.push_back({(s + w), w, s, v});
    }
    sort(nums.begin(), nums.end());
    for (auto k : nums)
    {
        int w = get<1>(k), s = get<2>(k), v = get<3>(k);
        for (int j = w + s; j >= w; --j)
            dp[j] = max(dp[j], dp[j - w] + v);
    }
    int ans = 0;
    for (int i = 0; i <= 20002; ++i)
        ans = max(ans, dp[i]);
    cout << ans << "\n";
}