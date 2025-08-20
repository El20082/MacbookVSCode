#include <bits/stdc++.h>
using namespace std;
#define LSOne(S) ((S) & -(S))

long long n;
long long dist[18][18];
long long dp[18][262144];

long long rec(long long posi, long long state)
{
    if (dp[posi][state] != -1)
        return dp[posi][state];
    dp[posi][state] = -2;
    long long m = state;
    while (m)
    {
        long long two_pow_v = LSOne(m);
        long long v = __builtin_ctz(two_pow_v);
        if (dist[posi][v] != -1)
        {
            long nxt = rec(v, state ^ two_pow_v);
            if (nxt != -2)
                dp[posi][state] = max(dp[posi][state], dist[posi][v] + nxt);
        }
        m -= two_pow_v;
    }
    return dp[posi][state];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long m;
    cin >> n >> m;
    memset(dist, -1, sizeof(dist));
    for (int i = 0; i < m; ++i)
    {
        long long a, b, l;
        cin >> a >> b >> l;
        dist[b][a] = l;
    }
    memset(dp, -1, sizeof(dp));
    for (long long i = 0; i < 262144; ++i)
        dp[0][i] = 0;
    cout << rec(n - 1, pow(2, n) - 1 - pow(2, n - 1)) << endl;
}