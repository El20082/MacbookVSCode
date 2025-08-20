#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
string s;
int memo[100000][3][2];

int recur(int pos, int state, bool tight)
{
    if (pos == s.size())
    {
        if (state == 2)
            return 1;
        else
            return 0;
    }
    if (memo[pos][state][tight] != -1)
        return memo[pos][state][tight];
    long long tot = 0;
    int t = 9;
    if (tight)
        t = s[pos] - '0';
    for (int i = 0; i <= t; ++i)
    {
        if (state == 0 && i == 1)
            tot += recur(pos + 1, 1, tight && (i == t));
        if (state == 0 && i != 1)
            tot += recur(pos + 1, 0, tight && (i == t));
        if (state == 1 && i == 0)
            tot += recur(pos + 1, 2, tight && (i == t));
        if (state == 1 && i != 0)
            tot += recur(pos + 1, 1, tight && (i == t));
        if (state == 2 && i != 0)
            tot += recur(pos + 1, 2, tight && (i == t));
    }
    memo[pos][state][tight] = tot % mod;
    return memo[pos][state][tight];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    cin >> s;
    cout << recur(0, 0, 1) << "\n";
}