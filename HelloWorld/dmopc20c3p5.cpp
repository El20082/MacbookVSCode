#include <bits/stdc++.h>
using namespace std;

long long exp(long long x, long long y, long long M)
{
    long long res = 1;
    while (y > 0)
    {
        if (y % 2 == 1)
            res = (res * x) % M;
        y /= 2;

        x = (x * x) % M;
    }
    return res % M;
}

long long eut(long long x)
{
    long long ans = x;
    for (long long p = 2; p <= sqrt(x); ++p)
    {
        if (x % p == 0)
        {
            ans = ans / p * (p - 1);
            while (x % p == 0)
                x /= p;
        }
    }
    if (x != 1)
        ans = ans / x * (x - 1);
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    long long twr[N];
    for (int i = 0; i < N; ++i)
        cin >> twr[i];
    long long euts[N];
    euts[0] = M;
    long long until = N - 1;
    for (long long i = 1; i < N; ++i)
    {
        euts[i] = eut(euts[i - 1]);
        if (euts[i] == 1)
        {
            until = i - 1;
            break;
        }
    }
    long long cur = 1;
    for (long long i = until; i >= 0; --i)
        cur = (long long)exp(twr[i], cur, euts[i]) + euts[i];
    cout << cur % M << endl;
}