#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;
map<set<int>, int> memo[3002];
string cmd;
int N;

int recur(set<int> cur, int last)
{
    if (cur.size() == 0)
        return 1;
    if (memo[last].count(cur) > 0)
        return memo[last][cur];
    int ans = 0;
    if (cmd[N - cur.size()] == '<')
    {
        auto x = cur.upper_bound(last);
        while (x != cur.end())
        {
            set<int> nxt = cur;
            nxt.erase(*x);
            ans = (ans + recur(nxt, *x)) % mod;
            x = next(x);
        }
    }
    else
    {
        auto x = cur.upper_bound(last);
        if (x != cur.begin())
            x = prev(x);
        while (x != cur.begin())
        {
            set<int> nxt = cur;
            nxt.erase(*x);
            ans = (ans + recur(nxt, *x)) % mod;
            x = prev(x);
        }
        if (*cur.begin() < last)
        {
            set<int> nxt = cur;
            nxt.erase(*cur.begin());
            ans = (ans + recur(nxt, *cur.begin())) % mod;
        }
    }
    return memo[last][cur] = ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    cin >> cmd;
    cmd = ">" + cmd;
    set<int> str;
    for (int i = 1; i <= N; ++i)
        str.insert(i);
    cout << recur(str, N + 1) << "\n";
}