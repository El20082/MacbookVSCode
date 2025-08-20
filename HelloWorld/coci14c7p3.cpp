#include <bits/stdc++.h>
using namespace std;

int N;
int dp[150001][16];
int a[150001];
int b[150001];
int c[150001];

int recur(int cur, int p)
{
    if (dp[cur][p] != 0)
        return dp[cur][p];
    if (cur == N)
    {
        if (p >= 10)
            return 0;
        else
            return 750000;
    }
    if (p == 0 && cur == 0)
        dp[cur][p] = min(min(a[1] + recur(1, 1), b[1] + recur(1, 2)), c[1] + recur(1, 3));
    if (p >= 10)
    {
        if (p == 13 || p == 15)
            dp[cur][p] = a[cur + 1] + recur(cur + 1, p);
        else if (p == 11 || p == 14)
            dp[cur][p] = b[cur + 1] + recur(cur + 1, p);
        else if (p == 10 || p == 12)
            dp[cur][p] = c[cur + 1] + recur(cur + 1, p);
    }
    else if (p < 4)
    {
        if (p == 1)
            dp[cur][p] = min(min(b[cur + 1] + recur(cur + 1, 4), c[cur + 1] + recur(cur + 1, 5)), a[cur + 1] + recur(cur + 1, 1));
        if (p == 2)
            dp[cur][p] = min(min(a[cur + 1] + recur(cur + 1, 6), c[cur + 1] + recur(cur + 1, 7)), b[cur + 1] + recur(cur + 1, 2));
        if (p == 3)
            dp[cur][p] = min(min(a[cur + 1] + recur(cur + 1, 8), b[cur + 1] + recur(cur + 1, 9)), c[cur + 1] + recur(cur + 1, 3));
    }
    else
    {
        if (p == 4)
            dp[cur][p] = min(b[cur + 1] + recur(cur + 1, p), c[cur + 1] + recur(cur + 1, 10));
        if (p == 5)
            dp[cur][p] = min(c[cur + 1] + recur(cur + 1, p), b[cur + 1] + recur(cur + 1, 11));
        if (p == 6)
            dp[cur][p] = min(a[cur + 1] + recur(cur + 1, p), c[cur + 1] + recur(cur + 1, 12));
        if (p == 7)
            dp[cur][p] = min(c[cur + 1] + recur(cur + 1, p), a[cur + 1] + recur(cur + 1, 13));
        if (p == 8)
            dp[cur][p] = min(a[cur + 1] + recur(cur + 1, p), b[cur + 1] + recur(cur + 1, 14));
        if (p == 9)
            dp[cur][p] = min(b[cur + 1] + recur(cur + 1, p), a[cur + 1] + recur(cur + 1, 15));
    }
    return dp[cur][p];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= N; ++i)
    {
        cin >> b[i];
    }
    for (int i = 1; i <= N; ++i)
    {
        cin >> c[i];
    }
    cout << recur(0, 0) << "\n";
}