#include <bits/stdc++.h>
using namespace std;

#define int long long

int mod = 1e9 + 7;

int ans[100001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int X;
    cin >> X;
    if (X == 1)
    {
        int D, N, P;
        cin >> D >> N >> P;
        set<pair<int, int>> q;
        q.insert({N, 0});
        ans[0] = 1;
        int cnt = 1;
        vector<pair<int, int>> ss;
        for (int i = 0; i < P; ++i)
        {
            int a, b;
            cin >> a >> b;
            ss.push_back({a, b});
        }
        sort(ss.begin(), ss.end());
        for (auto k : ss)
        {
            int a = k.first, b = k.second;
            while (!q.empty() && (*q.begin()).first < a)
            {
                cnt = (cnt - ans[(*q.begin()).second] + mod) % mod;
                q.erase(q.begin());
            }
            ans[a] = cnt;
            cnt = (cnt + ans[a]) % mod;
            q.insert({a + b, a});
        }
        while (!q.empty() && (*q.begin()).first < D)
        {
            cnt = (cnt - ans[(*q.begin()).second] + mod) % mod;
            q.erase(q.begin());
        }
        ans[D] = cnt;
        cout << ans[D] << "\n";
    }
    if (X == 2)
    {
        int ans;
        cin >> ans;
        if (ans == 0)
        {
            cout << 10 << " " << 1 << " " << 1 << "\n";
            cout << "8 1\n";
            return 0;
        }
        int D = log2(ans);
        cout << D + 2 << " " << D + 1 << " " << D + 1 << "\n";
        for (int i = 1; i <= D + 1; ++i)
        {
            if (ans % 2 == 1)
                cout << i << " " << D - i + 2 << "\n";
            else
                cout << i << " " << D - i + 1 << "\n";
            ans >>= 1;
        }
    }
}
