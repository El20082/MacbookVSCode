#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long sx, sy, sz;
    cin >> sx >> sy >> sz;
    long tx, ty, tz;
    cin >> tx >> ty >> tz;
    tx -= sx;
    ty -= sy;
    tz -= sz;
    long ans = tx * tx + ty * ty + tz * tz;
    long d;
    char cmd;
    cin >> d >> cmd;
    while (cmd != 'E')
    {
        ans = min(ans, tx * tx + ty * ty + tz * tz);
        tx -= d;
        if (tx <= 0 && tx + d >= 0)
            ans = min(ans, ty * ty + tz * tz);
        else
            ans = min(ans, tx * tx + ty * ty + tz * tz);
        if (cmd == 'L')
        {
            tx = -tx;
            swap(tx, ty);
        }
        else if (cmd == 'R')
        {
            ty = -ty;
            swap(tx, ty);
        }
        else if (cmd == 'U')
        {
            tx = -tx;
            swap(tx, tz);
        }
        else
        {
            tz = -tz;
            swap(tx, tz);
        }
        cin >> d >> cmd;
    }
    ans = min(ans, tx * tx + ty * ty + tz * tz);
    tx -= d;
    if (tx * (tx + d) < 0)
        ans = min(ans, ty * ty + tz * tz);
    else
        ans = min(ans, tx * tx + ty * ty + tz * tz);
    cout << fixed;
    cout << setprecision(2) << sqrt(ans) << "\n";
}