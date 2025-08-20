#include <bits/stdc++.h>
using namespace std;

#define int long long

int mod = 1e9 + 7;
string s;
int memo[100000][2];

int recur(int pos, bool tight)
{
    if (pos == s.size())
        return 1;
    if (memo[pos][tight] != -1)
        return memo[pos][tight];
    long long tot = 0;
    int t = 9;
    if (tight)
        t = s[pos] - '0';
    for (int i = 0; i <= t; ++i)
        tot += recur(pos + 1, tight && (i == t));
    memo[pos][tight] = tot % mod;
    return memo[pos][tight];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    cin >> s;
    cout << recur(0, 1) << "\n";
}