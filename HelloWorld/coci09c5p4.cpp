#include <bits/stdc++.h>
using namespace std;

int dp[101][101][101];
int arr[101];
int N, M;

int recur(int l, int r, int cnt)
{
    if (l > r)
        return 0;
    if (l == r)
        return M - 1 - cnt;
    if (dp[l][r][cnt] != -1)
        return dp[l][r][cnt];
    dp[l][r][cnt] = 1e9;
    if (cnt < M - 1)
        dp[l][r][cnt] = recur(l, r, cnt + 1) + 1;
    else if (cnt == M - 1)
        dp[l][r][cnt] = recur(l + 1, r, 0);
    for (int i = l + 1; i <= r; ++i)
    {
        if (arr[l] == arr[i])
            dp[l][r][cnt] = min(dp[l][r][cnt], recur(l + 1, i - 1, 0) + recur(i, r, min(M - 1, cnt + 1)));
    }
    return dp[l][r][cnt];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(dp, -1, sizeof(dp));
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    cout << recur(1, N, 0) << "\n";
}