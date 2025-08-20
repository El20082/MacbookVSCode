#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    double d1, c, d2, p, n;
    cin >> d1 >> c >> d2 >> p >> n;
    double maxd = c * d2;
    map<double, double> mp;
    double lastc = -1;
    for (int i = 0; i < n; ++i)
    {
        double di, pi;
        cin >> di >> pi;
        lastc = pi;
        if (mp.count(di) < 1)
            mp[di] = pi;
        else
            mp[di] = min(mp[di], pi);
    }
    priority_queue<pair<double, double>> q;
    for (auto k : mp)
        q.push({-k.first, k.second});
    q.push({-d1, lastc});
    double cc = p, cd = 0, lc = p, ld = 0;
    double ans = 0;
    while (!q.empty())
    {
        auto k = q.top();
        q.pop();
        double nd = -k.first, nc = k.second;
        if (nd - cd > maxd)
        {
            if (ld == cd)
            {
                cout << "No Solution\n";
                return 0;
            }
            ans += (ld - cd) / d2 * cc;
            cc = lc;
            cd = ld;
            lc = nc;
            ld = nd;
        }
        if (nc < cc)
        {
            ans += (nd - cd) / d2 * cc;
            cc = nc;
            cd = nd;
            lc = INT_MAX;
            ld = -1;
        }
        else if (nc < lc)
        {
            lc = nc;
            ld = nd;
        }
    }
    if (d1 - cd < maxd)
        ans += (d1 - cd) / d2 * cc;
    else
        ans += (ld - cd) / d2 * cc + (d1 - ld) / d2 * lc;
    printf("%.2f", ans);
    cout << "\n";
}