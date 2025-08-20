#include <bits/stdc++.h>
using namespace std;

int mod = 1e9 + 7;
string s;
vector<int> dig;
int dig2[10];
int memo[1000][1024][2][2];

int recur(int pos, int state, bool tight, int lead)
{
    if (pos == s.size())
    {
        if (state == pow(2, dig.size()) - 1)
            return 1;
        else
            return 0;
    }
    if (memo[pos][state][tight][lead] != -1)
        return memo[pos][state][tight][lead];
    long long tot = 0;
    int t = 9;
    if (tight)
        t = s[pos] - '0';
    for (int i = 0; i <= t; ++i)
    {
        if (i == 0 && lead == 0)
        {
            tot += recur(pos + 1, state, tight && (i == t), 0);
        }
        else
        {
            if (dig2[i] != -1)
                tot += recur(pos + 1, state | (1 << dig2[i]), tight && (i == t), 1);
            else
                tot += recur(pos + 1, state, tight && (i == t), 1);
        }
    }
    memo[pos][state][tight][lead] = tot % mod;
    return memo[pos][state][tight][lead];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    memset(memo, -1, sizeof(memo));
    memset(dig2, -1, sizeof(dig2));
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int k;
        cin >> k;
        dig2[k] = dig.size();
        dig.push_back(k);
    }
    cin >> s;
    if (dig.size() == 1 && dig[0] == 0)
        cout << recur(0, 0, 1, 0) + 1 << "\n";
    else
        cout << recur(0, 0, 1, 0) << "\n";
}