#include <bits/stdc++.h>
using namespace std;

long long memo[20][2][2][10][11];

long long recur(string s, int pos, int tight, int lead, int l1, int l2)
{
    if (pos == s.size())
        return 1;
    if (memo[pos][tight][lead][l1][l2] != -1)
        return memo[pos][tight][lead][l1][l2];
    long long tot = 0;
    int t = 9;
    if (tight)
        t = s[pos] - '0';
    for (int i = 0; i <= t; ++i)
    {
        if (lead == 1 && i != 0)
            l1 = 10;
        if (lead == 1 || (i != l1 && i != l2))
            tot += recur(s, pos + 1, tight && (i == t), lead && (i == 0), i, l1);
    }
    memo[pos][tight][lead][l1][l2] = tot;
    return memo[pos][tight][lead][l1][l2];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    long long intl;
    string r;
    cin >> intl >> r;
    intl -= 1;
    long long a = recur(r, 0, 1, 1, 0, 0);
    long long b;
    memset(memo, -1, sizeof(memo));
    cout << to_string(intl - 1) << "\n";
    b = recur(to_string(intl - 1), 0, 1, 1, 0, 0);
    cout << a << " " << b << "\n";
    cout << a - b << "\n";
}