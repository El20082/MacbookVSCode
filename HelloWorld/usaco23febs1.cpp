#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int z = 0; z < T; ++z)
    {
        long long N, c, m;
        cin >> N >> c >> m;
        tuple<long long, long long, long long> equations[N];
        long long max_m = m;
        for (int i = 0; i < N; ++i)
        {
            long long x, y, lim;
            cin >> x >> y >> lim;
            equations[i] = {x, y, lim};
            max_m = max((long long)0, min(max_m, lim / y));
        }
        long long l = 0, r = max_m;
        while (r - l > 2)
        {
            long long m1 = l + (r - l) / 3, m2 = r - (r - l) / 3;
            long long max1 = c, max2 = c;
            for (int i = 0; i < N; ++i)
            {
                long long x = get<0>(equations[i]), y = get<1>(equations[i]), lim = get<2>(equations[i]);
                max1 = max((long long)0, min(max1, (lim - y * m1) / x));
                max2 = max((long long)0, min(max1, (lim - y * m2) / x));
            }
            if (max1 > max2)
                r = m2;
            else
                l = m1;
        }
        long long maxl = c, maxm = c, maxr = c;
        for (int i = 0; i < N; ++i)
        {
            long long x = get<0>(equations[i]), y = get<1>(equations[i]), lim = get<2>(equations[i]);
            maxl = max((long long)0, min(maxl, (lim - y * l) / x));
            maxm = max((long long)0, min(maxm, (lim - y * (l + 1)) / x));
            maxr = max((long long)0, min(maxr, (lim - y * r) / x));
        }
        long long ans = max((long long)0, max(l + maxl, max(l + 1 + maxm, r + maxr)));
        cout << c + m - ans << endl;
    }
}