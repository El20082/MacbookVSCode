#include <bits/stdc++.h>
using namespace std;

#define int long long

const int mod = 1e9 + 7;
int fact[250001];

map<pair<int, int>, int> mp;

void calc()
{
    fact[0] = 1;
    for (int i = 1; i <= 250000; ++i)
        fact[i] = (fact[i - 1] * i) % mod;
}

int inv(int a)
{
    return a <= 1 ? a : mod - (int)(mod / a) * inv(mod % a) % mod;
}

int choose(int a, int b)
{ // aCb
    if (mp.count({a, b}) > 0)
        return mp[{a, b}];
    return mp[{a, b}] = (((fact[a] * inv(fact[b])) % mod) * inv(fact[a - b])) % mod;
}

int exp(int a, int n)
{
    int prod = 1;
    while (n > 0)
    {
        if (n & 1)
            prod = (prod * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return prod;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    calc();
    int w, h;
    cin >> w >> h;
    if (w == 2)
    {
        cout << (exp(2, h) - 1 + mod) % mod << "\n";
        return 0;
    }
    if (w == 1 && h == 2)
    {
        cout << 1 << "\n";
        return 0;
    }
    if (h == 2)
    {
        cout << 2 << "\n";
        return 0;
    }
    int dp[w + 1][h + 1];
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i < h; ++i)
        dp[1][i] = choose(h, i);
    for (int lw = 2; lw <= w - 1; ++lw)
    {
        for (int i = 1; i < h; ++i)
        {
            for (int k = 1; k <= i; ++k) // h - k lines in last, k req lines, i - k chosen lines out of h - k options
            {
                dp[lw][i] = (dp[lw][i] + ((dp[lw - 1][h - k] * choose(h - k, i - k)) % mod)) % mod;
            }
        }
    }
    int sum = 0;
    for (int i = 1; i < h; ++i)
    {
        sum = (sum + dp[w - 1][i]) % mod;
    }
    cout << sum << "\n";
}