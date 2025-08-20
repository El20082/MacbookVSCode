#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    map<long long, long long> mp;
    for (long long i = 0; i < M; ++i)
    {
        long long x, y;
        cin >> x >> y;
        mp[y] = max(mp[y], N - x + 1);
    }
    long long lastp = 0, lasth = 0;
    long long ans = 0;
    for (auto k : mp)
    {
        if (k.second <= lasth - (k.first - lastp))
            continue;
        if (lasth != 0)
            ans += (lasth + max(lasth - k.first + lastp + 1, (long long)1)) * min(k.first - lastp, lasth) / 2;
        lastp = k.first, lasth = k.second;
    }
    ans += (lasth + 1) * (lasth) / 2;
    cout << ans << "\n";
}