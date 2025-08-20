#include <bits/stdc++.h>
using namespace std;

#define int long long

int cnt[31], tot[31];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int z = 1; z <= N; ++z)
    {
        int x;
        cin >> x;
        for (int i = 0; i <= 30; ++i)
        {
            if ((x >> i) & 1)
                cnt[i] += z * (N - z + 1);
            tot[i] += z * (N - z + 1);
        }
    }
    int ans = 0;
    for (int i = 0; i <= 30; ++i)
    {
        if (tot[i] - cnt[i] < cnt[i])
            ans += (1 << i);
    }
    cout << ans << "\n";
}