#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
int sum = 0;
int pow2[128];
vector<pair<int, int>> covers;
const int mod = 1e9;

int exp(int u)
{
    if (u == 0)
        return 1;
    if (pow2[u] != -1)
        return pow2[u];
    int ans = 1, a = 2, n = u;
    while (n > 0)
    {
        if (n & 1)
            ans = (ans * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return pow2[u] = ans;
}

void recur(vector<int> v)
{

    int a = 1;
    if (v.size() % 2 == 1)
        a = -1;
    int cnt = 0;
    for (auto k : covers)
    {
        int l = k.first, r = k.second;
        bool good = true;
        for (auto x : v)
            if (l <= x && x <= r)
            {
                good = false;
                break;
            }
        if (good)
            cnt += 1;
    }
    int x = a * exp(cnt);
    sum = (sum + a * exp(cnt) + mod) % mod;
    int last = 2;
    if (!v.empty())
        last = v[v.size() - 1] + 1;
    for (int i = last; i <= N; ++i)
    {
        v.push_back(i);
        recur(v);
        v.pop_back();
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(pow2, -1, sizeof(pow2));
    for (int i = 1; i <= N; ++i)
        for (int j = i + 1; j <= N; ++j)
            if (gcd(i, j) == 1)
                covers.push_back({i + 1, j});
    vector<int> str;
    recur(str);
    cout << sum << "\n";
}