#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
string l, r;
int memo[100000][4];

int recur(int pos, int tight)
{
    if (pos == r.size())
        return 1;
    if (memo[pos][tight] != -1)
        return memo[pos][tight];
    long long tot = 0;
    int ts = 0;
    int tb = 9;
    if (tight == 0)
        ts = l[pos] - '0';
    if (tight == 2)
        tb = r[pos] - '0';
    if (tight == 3) {
        ts = l[pos] - '0';
        tb = r[pos] - '0';
    }
    for (int i = ts; i <= tb; ++i)
    {
        if (i == ts && i == tb)
            tot += recur(pos + 1, 3);
        else if (i == ts && (tight == 0 || tight == 3))
            tot += recur(pos + 1, 0);
        else if (i == tb && (tight == 2 || tight == 3))
            tot += recur(pos + 1, 2);
        else
            tot += recur(pos + 1, 1);
    }
    memo[pos][tight] = tot % mod;
    return memo[pos][tight];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    cin >> l >> r;
    int ori = l.size();
    for (int i = 0; i < r.size() - ori; ++i)
        l = "0" + l;
    cout << recur(0, 3) << "\n";
}