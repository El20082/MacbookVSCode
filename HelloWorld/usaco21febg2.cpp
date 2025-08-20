#include <bits/stdc++.h>
using namespace std;

int arr[301];
int dp[301][301];
int col = 0;

int recur(int l, int r)
{
    if (l > r)
        return 0;
    if (l == r)
        return 1;
    if (dp[l][r] != 0)
        return dp[l][r];
    int ans = r - l + 1;
    if (arr[l] == arr[r])
    {
        ans = min(ans, 1 + recur(l + 1, r - 1));
        for (int j = l + 1; j < r; ++j)
            if (arr[j] == arr[l])
                ans = min(ans, 1 + recur(l, j - 1) + recur(j + 1, r));
    }
    for (int j = l; j < r; ++j)
        ans = min(ans, recur(l, j) + recur(j + 1, r));
    return dp[l][r] = ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        col = max(arr[i], col);
    }
    cout << recur(1, N) << "\n";
}