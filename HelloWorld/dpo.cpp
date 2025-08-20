#include <bits/stdc++.h>
using namespace std;
#define LSOne(S) ((S) & -(S))
int N;
long long memo[21][1 << 21];
bool poss[21][21];
long long mod = 1e9 + 7;

int recur(int u, int mask)
{
    if (mask == 0)
        return 1;
    if (memo[u][mask] != -1)
        return memo[u][mask];
    memo[u][mask] = 0;
    int m = mask;
    while (m) {
        int two_pow_v = LSOne(m);
        int v = __builtin_ctz(two_pow_v);
        if (poss[u][v])
            memo[u][mask] = (memo[u][mask] + recur(u + 1, mask - (1 << v))) % mod;
        m -= two_pow_v;
    }
    return memo[u][mask];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(memo, -1, sizeof(memo));
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> poss[i][j];
    
    cout << recur(0, (1 << N) - 1) << "\n";
}