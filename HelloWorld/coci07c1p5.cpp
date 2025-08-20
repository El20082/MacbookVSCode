#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, B;
    cin >> N >> B;
    int posi = -1;
    int arr[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        if (arr[i] == B)
            posi = i;
    }
    long dp[N + 1];
    fill(dp, dp + N + 1, 0);
    long L[2 * N + 1], R[2 * N + 1];
    fill(L, L + 2 * N + 1, 0);
    fill(R, R + 2 * N + 1, 0);
    for (int i = posi - 1; i >= 1; --i)
    {
        if (arr[i] > B)
            dp[i] = dp[i + 1] + 1;
        else
            dp[i] = dp[i + 1] - 1;
        L[dp[i] + N] += 1;
    }
    for (int i = posi + 1; i <= N; ++i)
    {
        if (arr[i] > B)
            dp[i] = dp[i - 1] + 1;
        else
            dp[i] = dp[i - 1] - 1;
        R[dp[i] + N] += 1;
    }
    long ans = 0;
    for (int i = 0; i <= 2 * N; ++i)
        ans += L[i] * R[2 * N - i];
    ans += L[N] + R[N];
    cout << ans + 1 << endl;
}