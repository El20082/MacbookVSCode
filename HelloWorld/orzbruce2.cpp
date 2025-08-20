#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q;
    cin >> N >> Q;
    long long coupons[N + 1];
    coupons[0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> coupons[i];
        coupons[i] += coupons[i - 1];
    }
    for (int i = 0; i < Q; ++i)
    {
        long long l1, r1, l2, r2;
        cin >> l1 >> r1 >> l2 >> r2;
        long long fir = coupons[r1] - coupons[l1 - 1], scnd = coupons[r2] - coupons[l2 - 1];
        cout << fixed;
        cout << setprecision(1);
        cout << max((float)fir / 2 + min(scnd, (long long)10), (float)scnd / 2 + min(fir, (long long)10)) << endl;
    }
}