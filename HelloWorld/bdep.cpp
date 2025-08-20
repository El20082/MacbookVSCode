#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int P, Y;
    cin >> P >> Y;
    long long T;
    cin >> T;
    long long l = 0, r = T / Y + 1, ans = -1;
    while (l <= r)
    {
        long long m = l + (r - l) / 2;
        long long val = 0;
        for (int i = 1; i <= Y; ++i)
        {
            val += m;
            val = val + val * ((double)P / 100);
            if (val > T)
                break;
        }
        if (T <= val)
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;
    }
    cout << ans << "\n";
}