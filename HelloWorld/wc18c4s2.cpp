#include <bits/stdc++.h>
using namespace std;

long long dp[3001];
long long maxims[3001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, H;
    cin >> N >> H;
    vector<pair<long long, long long>> holes;
    for (int i = 1; i <= N; ++i)
    {
        long long p, w;
        cin >> p >> w;
        holes.push_back({p, w});
    }
    sort(holes.begin(), holes.end());
    for (int i = 1; i <= N; ++i)
    {
        long long ans = LLONG_MAX;
        for (int j = 1; j <= i; ++j)
        {
            maxims[j] = max(maxims[j], holes[i - 1].second);
            ans = min(ans, dp[j - 1] + max(2 * (holes[i - 1].first - holes[j - 1].first), maxims[j]));
        }
        dp[i] = ans;
    }
    cout << H + dp[N] << "\n";
}