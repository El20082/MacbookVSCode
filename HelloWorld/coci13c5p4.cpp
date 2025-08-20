#include <bits/stdc++.h>
using namespace std;

long dp[1001][1001][8];
long board[1001][3];

long rec(long N, long K, int state)
{
    if (dp[N][K][state] != -LONG_MAX)
        return dp[N][K][state];
    if (N == 1)
    {
        if (K != 1)
            return dp[N][K][state] = (long)-(1e9 + 1);
        if (state == 3)
            return dp[N][K][state] = board[1][0] + board[1][1];
        if (state == 6)
            return dp[N][K][state] = board[1][1] + board[1][2];
        if (state == 7)
            return dp[N][K][state] = max(board[1][0] + board[1][1], board[1][1] + board[1][2]);
        return dp[N][K][state] = (long)-(1e9 + 1);
    }
    if ((state == 6 || state == 3) && (N - 1 != 1 || K - 1 == 1))
    {
        if (state == 6)
            for (int i = 0; i < 8; ++i)
            {
                long num = rec(N - 1, K - 1, i);
                if (num != (long)-(1e9 + 1))
                    dp[N][K][state] = max(dp[N][K][state], board[N][1] + board[N][2] + num);
            }
        if (state == 3)
            for (int i = 0; i < 8; ++i)
                dp[N][K][state] = max(dp[N][K][state], board[N][1] + board[N][0] + rec(N - 1, K - 1, i));
    }
    else if ((state == 0) && (N - 1 != 1 || K == 1))
        for (int i = 0; i < 8; ++i)
            dp[N][K][state] = max(dp[N][K][state], rec(N - 1, K, i));
    int cnt = 0;
    if (state == 1 || state == 2 || state == 4)
        cnt = 1;
    else if (state == 3 || state == 6 || state == 5)
        cnt = 2;
    else if (state == 7)
        cnt = 3;
    if (cnt > K || (N == 2 && K < cnt))
        return dp[N][K][state];
    long nxt = ((long)pow(2, 3) - 1) ^ state;
    long num = 0;
    long add = 0;
    if (((state >> 0) & 1) == 1)
        add += board[N - 1][0] + board[N][0];
    if (((state >> 1) & 1) == 1)
        add += board[N - 1][1] + board[N][1];
    if (((state >> 2) & 1) == 1)
        add += board[N - 1][2] + board[N][2];
    for (int subset = nxt; subset; subset = (nxt & (subset - 1)))
    {
        num = rec(N - 1, K - cnt, subset);
        if (num != (long)-(1e9 + 1))
        {
            num += add;
            dp[N][K][state] = max(dp[N][K][state], num);
        }
    }
    num = rec(N - 1, K - cnt, 0);
    if (num != (long)-(1e9 + 1))
    {
        num += add;
        dp[N][K][state] = max(dp[N][K][state], num);
    }
    if (dp[N][K][state] == -LONG_MAX)
        dp[N][K][state] = (long)-(1e9 + 1);
    return dp[N][K][state];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    memset(dp, 0, sizeof(dp));
    for (int i = 0; i < 1001; ++i)
        for (int j = 0; j < 1001; ++j)
            if (i != 0 && j != 0)
                fill(dp[i][j], dp[i][j] + 8, -LONG_MAX);
    for (int i = 1; i <= N; ++i)
        cin >> board[i][0] >> board[i][1] >> board[i][2];
    long maxi = 0;
    for (int i = 0; i < 8; ++i)
        maxi = max(maxi, rec(N, K, i));
    cout << maxi << endl;
}