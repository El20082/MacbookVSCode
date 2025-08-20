#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
string l, r;
bool memo[18][4][162];
set<int> sums;

void recur(int pos, int tight, int sum)
{
    if (pos == r.size())
    {
        sums.insert(sum);
        return;
    }
    if (memo[pos][tight][sum])
        return;
    int ts = 0;
    int tb = 9;
    if (tight == 0)
        ts = l[pos] - '0';
    if (tight == 2)
        tb = r[pos] - '0';
    if (tight == 3)
    {
        ts = l[pos] - '0';
        tb = r[pos] - '0';
    }
    for (int i = ts; i <= tb; ++i)
    {
        if (i == ts && i == tb)
            recur(pos + 1, 3, sum + i);
        else if (i == ts && (tight == 0 || tight == 3))
            recur(pos + 1, 0, sum + i);
        else if (i == tb && (tight == 2 || tight == 3))
            recur(pos + 1, 2, sum + i);
        else
            recur(pos + 1, 1, sum + i);
    }
    memo[pos][tight][sum] = true;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, 0, sizeof(memo));
    cin >> l >> r;
    int ori = l.size();
    for (int i = 0; i < r.size() - ori; ++i)
        l = "0" + l;
    recur(0, 3, 0);
    cout << sums.size() << "\n";
}