#include <bits/stdc++.h>
using namespace std;

long long mod = 1e9 + 7;

long long exp(long long x, long long a)
{
    long long ans = 1;
    while (a > 0)
    {
        if ((a & 1))
            ans = (ans * x) % mod;
        x = (x * x) % mod;
        a >>= 1;
    }
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    long long emin = 2, emax = M * 2, omin = 2, omax = M * 2;
    long long eempt = 0, oempt = 0;
    long long row[N];
    for (int i = 0; i < N; ++i)
        cin >> row[i];
    for (int i = 0; i < N; ++i)
    {
        long long x;
        cin >> x;
        if (i % 2 == 0)
        {
            if (row[i] == 0 && x == 0)
                eempt += 1;
            else if (row[i] != 0 && x != 0)
            {
                if (row[i] + x < emin || emax < row[i] + x)
                {
                    cout << 0 << endl;
                    return 0;
                }
                emax = row[i] + x;
                emin = row[i] + x;
            }
            else
            {
                long long val = max(x, row[i]);
                emax = min(val + M, emax);
                emin = max(val + 1, emin);
            }
        }
        else
        {
            if (row[i] == 0 && x == 0)
                oempt += 1;
            else if (row[i] != 0 && x != 0)
            {
                if (row[i] + x < omin || omax < row[i] + x)
                {
                    cout << 0 << endl;
                    return 0;
                }
                omax = row[i] + x;
                omin = row[i] + x;
            }
            else
            {
                long long val = max(x, row[i]);
                omax = min(val + M, omax);
                omin = max(val + 1, omin);
            }
        }
    }
    long long eans = 0, oans = 0;
    for (long long i = emin; i <= emax; ++i)
    {
        eans = (eans + exp((i - 1) - 2 * max((i - 1) - M, (long long)0), eempt)) % mod;
    }
    for (long long i = omin; i <= omax; ++i)
    {
        oans = (oans + exp((i - 1) - 2 * max((i - 1) - M, (long long)0), oempt)) % mod;
    }
    cout << (eans * oans) % mod << endl;
}