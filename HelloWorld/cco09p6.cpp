#include <bits/stdc++.h>
using namespace std;

#define int long long

int C, D, K;
pair<int, double> denom[101];
int dp[200001]; // keep val then whats min weight
vector<int> store;

double change(int x)
{
    double w = 0;
    int l = x;
    int i = D;
    while (l > 0 && i >= 1)
    {
        int n = l / denom[i].first;
        w += n * (-denom[i].second);
        l -= n * denom[i].first;
        i -= 1;
    }
    return w;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C >> D >> K;
    fill(dp, dp + 200001, INT_MAX);
    for (int i = 1; i <= D; ++i)
    {
        cin >> denom[i].first >> denom[i].second;
        denom[i].second = -denom[i].second;
    }
    dp[0] = 0;
    int tot = 0;
    for (int i = 0; i < K; ++i)
    {
        int nxt;
        cin >> nxt;
        tot += denom[nxt].first;
        store.push_back(nxt);
    }
    if (tot < C)
    {
        cout << "too poor\n";
        return 0;
    }
    for (auto k : store)
    {
        int cv = denom[k].first, cw = -denom[k].second;
        for (int i = tot; i >= cv; --i)
            dp[i] = min(dp[i], dp[i - cv] + cw);
    }
    sort(denom, denom + D + 1);
    double ans = INT_MAX;
    // pay this much
    for (int i = C; i <= tot; ++i)
    {
        if (dp[tot - i] == INT_MAX)
            continue;
        double cw = change(i - C);
        if (cw == -1)
            continue;
        ans = min(ans, dp[tot - i] + cw);
    }
    if (ans == INT_MAX)
        cout << "too poor\n";
    else
        cout << fixed << setprecision(2) << ans << "\n";
}