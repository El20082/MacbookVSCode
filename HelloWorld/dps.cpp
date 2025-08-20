#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
string s;
int memo[10000][2][100];
int D;

int recur(int pos, bool tight, int sum)
{
    if (pos == s.size())
    {
        if (sum == 0)
        {
            return 1;
        }
        else
            return 0;
    }
    if (memo[pos][tight][sum] != -1)
        return memo[pos][tight][sum];
    long long tot = 0;
    int t = 9;
    if (tight)
        t = s[pos] - '0';
    for (int i = 0; i <= t; ++i)
    {
        tot += recur(pos + 1, tight && (i == t), (sum + i) % D);
    }
    memo[pos][tight][sum] = tot % mod;
    return memo[pos][tight][sum];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    cin >> s >> D;
    cout << (mod + recur(0, 1, 0) - 1) % mod << "\n";
}