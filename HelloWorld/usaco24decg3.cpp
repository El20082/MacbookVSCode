#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, int> dp;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int zz = 0; zz < t; ++zz)
    {
        dp.clear();
        int N;
        cin >> N;
        dp[0] = 0;
        priority_queue<pair<int, int>> s;
        set<int> ls;
        for (int i = 0; i < N; ++i)
        {
            int l, t;
            cin >> l >> t;
            s.push({l, t});
            ls.insert(-l);
        }
        int last = 1e18;
        priority_queue<int> cur;
        for (auto k : ls)
        {
            while (s.top().first == -k)
                cur.push(-s.top().second);
        }

        cout << dp[last] << "\n";
    }
}