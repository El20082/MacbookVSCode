#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a > c || b > d)
        {
            cout << -1 << "\n";
        }
        else
        {
            int cnt = 0;
            while (a < c && b < d)
            {
                if (c > d)
                {
                    cnt += (c - c % d) / d;
                    c %= d;
                }
                else if (d > c)
                {
                    cnt += (d - d % c) / c;
                    d %= c;
                }
                else
                    break;
            }
            if (d == 0)
            {
                cnt -= 1;
                d += c;
            }
            if (c == 0)
            {
                cnt -= 1;
                c += d;
            }
            if (abs(a - c) % d == 0)
            {
                cnt += (c - a) / d;
                c = a;
            }
            if (abs(b - d) % c == 0)
            {
                cnt += (d - b) / c;
                d = b;
            }
            if (a == c && b == d)
                cout << cnt << "\n";
            else
                cout << -1 << "\n";
        }
    }
}