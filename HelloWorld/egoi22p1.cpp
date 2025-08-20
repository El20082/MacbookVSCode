#include <bits/stdc++.h>
using namespace std;

#define int long long

int cnt[51];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int zz = 0; zz < t; ++zz)
    {
        int n, req = 1, add = 0;
        cin >> n;
        for (int i = 0; i <= n - 1; ++i)
            cin >> cnt[i];
        for (int i = n - 1; i >= 0; --i)
        {
            if (cnt[i] < req)
            {
                add += req - cnt[i];
                req += req - cnt[i];
            }
        }
        cout << add + 1 << "\n";
    }
}