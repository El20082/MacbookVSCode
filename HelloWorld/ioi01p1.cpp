#include <bits/stdc++.h>
using namespace std;

long long N;
long long BIT[2000][2000];

void update(long long x, long long y, long long val)
{
    for (long long i = x; i <= N; i += i & -i)
        for (long long j = y; j <= N; j += j & -j)
            BIT[i][j] += val;
}

long long query(long long x, long long y)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum += BIT[i][j];
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int x;
    cin >> x >> N;
    int cmd = -1;
    while (true)
    {
        cin >> cmd;
        if (cmd == 3)
            break;
        if (cmd == 1)
        {
            int x, y, a;
            cin >> x >> y >> a;
            x += 1;
            y += 1;
            update(x, y, a);
        }
        else
        {
            int l, b, r, t;
            cin >> l >> b >> r >> t;
            l += 1;
            b += 1;
            r += 1;
            t += 1;
            cout << query(r, t) - query(r, b - 1) - query(l - 1, t) + query(l - 1, b - 1) << "\n";
        }
    }
}