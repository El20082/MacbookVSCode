#include <bits/stdc++.h>
using namespace std;
long long modd = (long long)(1e9 + 7);

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    if (M == 1)
        cout << 1 << endl;
    else if (M == 2)
    {
        long long dp[N + 1];
        dp[0] = 0;
        dp[1] = 1;
        dp[2] = 1;
        for (int i = 3; i <= N; ++i)
        {
            dp[i] = (dp[i - 1] + dp[i - 3]) % modd;
        }
        cout << dp[N] << endl;
    }
    else
    {
        long long A[N + 1], B[N + 1], C1[N + 1], C2[N + 1], D[N + 1];
        fill(A, A + N + 1, 0);
        fill(B, B + N + 1, 0);
        fill(C1, C1 + N + 1, 0);
        fill(C2, C2 + N + 1, 0);
        fill(D, D + N + 1, 0);
        A[1] = 1;
        D[1] = 1;
        for (int i = 2; i <= N; ++i)
        {
            A[i] = (A[i - 1] + B[i - 2] + C1[max(0, i - 3)]) % modd;
            B[i] = (A[i - 2] + C2[max(0, i - 3)] + D[i - 1] + D[max(0, i - 3)]) % modd;
            C2[i] = (A[i - 1] + A[i - 2] + C2[max(0, i - 3)] + D[i - 1] + D[max(0, i - 3)]) % modd;
            C1[i] = (A[i - 2] + C2[i]) % modd;
            D[i] = (A[i] + B[i - 1]) % modd;
        }
        cout << A[N] << endl;
    }
}