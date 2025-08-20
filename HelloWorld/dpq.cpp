#include <bits/stdc++.h>
using namespace std;
#define int long long

int arr[200001], b[200001];
map<int, int> dp[200001];
int longest = 0;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 1; i <= N; ++i)
        cin >> b[i];
    dp[0][0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = longest; j >= 0; --j)
        {
            if (arr[i] > (*dp[j].begin()).first)
            {
                auto x = dp[j].lower_bound(arr[i]);
                auto cur = *prev(x);
                int val = cur.second + b[i];
                auto a = dp[j + 1].lower_bound(arr[i]);
                if (a == dp[j + 1].begin())
                    dp[j + 1][arr[i]] = val;
                else
                {
                    a = prev(a);
                    if ((*a).second < val)
                    {
                        if (dp[j + 1].count(arr[i]) < 1)
                            dp[j + 1][arr[i]] = 0;
                        dp[j + 1][arr[i]] = max(dp[j + 1][arr[i]], val);
                    }
                }
                auto b = dp[j + 1].upper_bound(arr[i]);
                if (b != dp[j + 1].end() && (*b).second <= val)
                    dp[j + 1].erase(b, dp[j + 1].end());
                longest = max(longest, j + 1);
                break;
            }
        }
    }
    long long mm = 0;
    for (int i = 1; i <= N; ++i)
        if (!dp[i].empty())
            mm = max(mm, (*prev(dp[i].end())).second);
    cout << mm << "\n";
}