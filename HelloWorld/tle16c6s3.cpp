#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<pair<int, int>> poi;
int dp[2001][2001][2];
int psa[2001];

int sump(int i, int j)
{
    if (i == 0)
        return psa[j];
    return psa[j] - psa[i - 1];
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    memset(dp, -1, sizeof(dp));
    int str = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x, d;
        cin >> x >> d;
        poi.push_back({x, d});
        if (x < 0)
            str += 1;
    }
    psa[0] = poi[0].second;
    for (int i = 1; i < poi.size(); ++i)
        psa[i] = psa[i - 1] + poi[i].second;
    dp[str][str][0] = poi[str].second;
    dp[str][str][1] = poi[str].second;
    int ans = poi[str].second;
    for (int i = str; i >= 0; --i)
    {
        for (int j = str; j < N; ++j)
        {
            if (i != str)
            {
                if (dp[i + 1][j][0] >= abs(poi[i].first - poi[i + 1].first))
                    dp[i][j][0] = max(dp[i][j][0], dp[i + 1][j][0] - abs(poi[i].first - poi[i + 1].first) + poi[i].second);
                if (dp[i + 1][j][1] >= abs(poi[i].first - poi[j].first))
                    dp[i][j][0] = max(dp[i][j][0], dp[i + 1][j][1] - abs(poi[i].first - poi[j].first) + poi[i].second);
            }
            if (j != str)
            {
                if (dp[i][j - 1][0] >= abs(poi[i].first - poi[j].first))
                    dp[i][j][1] = max(dp[i][j][1], dp[i][j - 1][0] - abs(poi[i].first - poi[j].first) + poi[j].second);
                if (dp[i][j - 1][1] >= abs(poi[j - 1].first - poi[j].first))
                    dp[i][j][1] = max(dp[i][j][1], dp[i][j - 1][1] - abs(poi[j - 1].first - poi[j].first) + poi[j].second);
            }
            if (dp[i][j][0] >= 0 || dp[i][j][1] >= 0)
                ans = max(ans, sump(i, j));
        }
    }
    cout << ans << "\n";
}