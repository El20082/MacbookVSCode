#include <bits/stdc++.h>
using namespace std;
#define LSOne(S) ((S) & -(S))
int N;
int memo[19][1 << 19];
int dist[19][19];

int recur(int u, int mask)
{
    if (mask == 0)
        return dist[u][0];
    if (memo[u][mask] != -1)
        return memo[u][mask];
    memo[u][mask] = 2000000000;
    int m = mask;
    while (m) {
        int two_pow_v = LSOne(m);
        int v = __builtin_ctz(two_pow_v) + 1;
        memo[u][mask] = min(memo[u][mask], dist[u][v] + recur(v, mask ^ two_pow_v));
        m -= two_pow_v;
    }          
    return memo[u][mask];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(memo, -1, size(memo));
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            cin >> dist[i][j];
    
    cout << recur(0, (1 << (N - 1)) - 1) << "\n";
}