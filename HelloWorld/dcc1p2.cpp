#include <bits/stdc++.h>
using namespace std;

#define int unsigned long long int

const int mod = 998244353;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        int a, b;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        int cur = 0;
        __uint128_t ans = 0;
        int sa = sqrt(a), sb = sqrt(b), st = sqrt(a + b);
        int sqs = ((sa) * (sa + 1) * (2 * sa + 1) / 6) % mod;
        ans = (ans + (sqs + sa) % mod + 1) % mod;
        ans = (ans + ((sb - sa) * (a + 1)) % mod) % mod;
        ans = (ans + ((st - sb) * (b + a + 1)) % mod) % mod;
        __uint128_t sqs1 = 0;
        if (st % 6 == 0)
            sqs1 = ((st) / 6 * (st + 1) * (2 * st + 1)) % mod;
        else if ((st + 1) % 6 == 0)
            sqs1 = ((st + 1) / 6 * (st) * (2 * st + 1)) % mod;
        else if (st % 2 == 0)
        {
            if ((st + 1) % 3 == 0)
                sqs1 = ((st / 2) * ((st + 1) / 3) * (2 * st + 1)) % mod;
            else
                sqs1 = ((st / 2) * ((2 * st + 1) / 3) * (st + 1)) % mod;
        }
        else
            sqs1 = ((st / 3) * ((st + 1) / 2) * (2 * st + 1)) % mod;
        __uint128_t sqs2 = 0;
        if (sb % 6 == 0)
            sqs2 = ((sb) / 6 * (sb + 1) * (2 * sb + 1)) % mod;
        else if ((sb + 1) % 6 == 0)
            sqs2 = ((sb + 1) / 6 * (sb) * (2 * sb + 1)) % mod;
        else if (sb % 2 == 0)
        {
            if ((sb + 1) % 3 == 0)
                sqs2 = ((sb / 2) * ((sb + 1) / 3) * (2 * sb + 1)) % mod;
            else
                sqs2 = ((sb / 2) * ((2 * sb + 1) / 3) * (sb + 1)) % mod;
        }
        else
            sqs2 = ((sb / 3) * ((sb + 1) / 2) * (2 * sb + 1)) % mod;
        ans = (ans + (sqs1 - sqs2 + mod) % mod) % mod;
        printf("%llu\n", (long long)ans);
    }
}