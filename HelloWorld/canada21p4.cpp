#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long n, K;
    cin >> n >> K;
    long ans = 0;
    long lt = 0, r = -1, l = -1, u = -1, d = -1;
    for (int i = 0; i < n; ++i)
    {
        long t, x, y;
        cin >> t >> x >> y;
        if (i == 0)
        {
            lt = t;
            r = x;
            l = x;
            u = y;
            d = y;
            continue;
        }
        l += (t - lt) * K;
        r -= (t - lt) * K;
        d += (t - lt) * K;
        u -= (t - lt) * K;
        l = min(l, x);
        r = max(r, x);
        d = min(d, y);
        u = max(u, y);
        ans = max(ans, max(r - l, u - d));
        lt = t;
    }
    cout << ans << endl;
}