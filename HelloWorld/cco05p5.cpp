#include <bits/stdc++.h>
using namespace std;

int point(int prev_p, int prev_val, int l, int r, int end)
{
    if (end == l)
    {
        if (prev_p <= l)
        {
            return prev_val + 1 + r - prev_p + r - l;
        }
        else if (prev_p > l && prev_p <= r)
        {
            return prev_val + 1 + r - prev_p + r - l;
        }
        else
        {
            return prev_val + 1 + prev_p - l;
        }
    }
    else
    {
        if (prev_p <= l)
        {
            return prev_val + 1 + r - prev_p;
        }
        else if (prev_p > l && prev_p <= r)
        {
            return prev_val + 1 + prev_p - l + r - l;
        }
        else
        {
            return prev_val + 1 + prev_p - l + r - l;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N;
    cin >> N;
    long dp[N + 1];
    long lasta = -1, lastb = -1;
    long a_val = -1;
    long b_val = -1;
    for (long i = 1; i <= N; ++i)
    {
        long a, b;
        cin >> a >> b;
        if (i == 1)
        {
            b_val = b - 1;
            a_val = (b - a) * 2 + a - 1;
        }
        else
        {
            int nxta = 0, nxtb = 0;
            if (i == 2)
            {
                nxta = point(lastb, b_val, a, b, a);
                nxtb = point(lastb, b_val, a, b, b);
            }
            else
            {
                nxta = min(point(lasta, a_val, a, b, a), point(lastb, b_val, a, b, a));
                nxtb = min(point(lasta, a_val, a, b, b), point(lastb, b_val, a, b, b));
            }
            a_val = nxta;
            b_val = nxtb;
        }
        lasta = a, lastb = b;
    }
    cout << min(a_val + N - lasta, b_val + N - lastb) << endl;
}