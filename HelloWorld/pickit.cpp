#include <bits/stdc++.h>
using namespace std;

#define int long long

int arr[201];
int dp[201][201];

int recur(int l, int r)
{
    if (r - l == 1)
        return 0;
    if (dp[l][r] != -1)
        return dp[l][r];
    int ans = 0;
    for (int i = l + 1; i <= r - 1; ++i)
        ans = max(ans, arr[l] + arr[i] + arr[r] + recur(l, i) + recur(i, r));
    return dp[l][r] = ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    memset(dp, -1, sizeof(dp));
    while (N != 0)
    {
        for (int i = 1; i <= N; ++i)
            cin >> arr[i];
        cout << recur(1, N) << "\n";
        cin >> N;
        memset(dp, -1, sizeof(dp));
    }
}
