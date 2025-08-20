#include <bits/stdc++.h>
using namespace std;

int N;
int arr[101];
int dp[101][101];

int prv(int x)
{
    if (x - 1 == 0)
        return N;
    return x - 1;
}

int nxt(int x)
{
    if (x + 1 == N + 1)
        return 1;
    return x + 1;
}

int recur(int l, int r)
{
    if (dp[l][r] != -1000)
        return dp[l][r];
    if (l == r)
        return dp[l][r] = arr[l];
    return dp[l][r] = max(recur(l, l) - recur(nxt(l), r), recur(r, r) - recur(l, prv(r)));
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i <= 100; ++i)
        fill(dp[i], dp[i] + 101, -1000);
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        arr[i] %= 2;
    }
    if (N == 1)
    {
        if (arr[1] == 1)
            cout << 1 << "\n";
        else
            cout << 0 << "\n";
        return 0;
    }
    int ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        int cur = arr[i] - recur(nxt(i), prv(i));
        if (cur > 0)
            ans += 1;
    }
    cout << ans << "\n";
}