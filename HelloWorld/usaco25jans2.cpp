#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, int> diff;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        diff.clear();
        int N, M;
        cin >> N >> M;
        if (M == 1)
        {
            cout << 0 << "\n";
            continue;
        }
        int sum = 0;
        if (M % 2 == 1)
        {
            for (int i = 0; i < N; ++i)
            {
                int x;
                cin >> x;
                x = x % M;
                sum += min(x, M - x);
                if (x == 0)
                {
                    diff[1] += 1;
                    diff[M / 2 + 1] -= 1;
                    diff[M / 2 + 2] -= 1;
                }
                else if (x <= M / 2)
                {
                    diff[1] -= 1;
                    diff[x + 1] += 2;
                    diff[x + M / 2 + 1] -= 1;
                    diff[x + M / 2 + 2] -= 1;
                }
                else if (x == M / 2 + 1)
                {
                    diff[2] -= 1;
                    diff[x + 1] += 2;
                }
                else
                {
                    diff[1] += 1;
                    diff[x - M / 2] -= 1;
                    diff[x - M / 2 + 1] -= 1;
                    diff[x + 1] += 2;
                }
            }
        }
        else
        {
            for (int i = 0; i < N; ++i)
            {
                int x;
                cin >> x;
                x = x % M;
                sum += min(x, M - x);
                if (x < M / 2)
                    diff[1] += 1;
                else
                    diff[1] -= 1;
                if ((M / 2 + 1 - x + M) % M > 1)
                    diff[(M / 2 + 1 - x + M) % M] -= 2;
                if ((M + 1 - x) % M > 1)
                    diff[(M + 1 - x) % M] += 2;
            }
        }
        cout << sum << " ";
        int ans = 0, ll = 0;
        for (auto k : diff)
        {
            diff[k.first] += ll;
            ll = diff[k.first];
        }
        int cur = 0, l = 0, las = 0;
        for (auto k : diff)
        {
            cur += (k.first - l) * las;
            l = k.first;
            las = k.second;
            ans = min(ans, cur);
            cout << cur << "\n";
        }
        cur += (M - 1 - l) * las;
        ans = min(ans, cur);
        cout << "\n";
        cout << sum + ans << "\n";
    }
}