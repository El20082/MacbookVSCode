#include <bits/stdc++.h>
using namespace std;

#define int long long

int n[101], v[101];
set<int> dp;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int sum = 0;
    for (int i = 0; i < N; ++i)
    {
        cin >> n[i] >> v[i];
        sum += n[i] * v[i];
    }
    int ans = 0;
    dp.insert(0);
    for (int i = 0; i < N; ++i)
    {
        int cn = n[i], cv = v[i];
        int cur = 1;
        while (cn >= cur)
        {
            int ccv = cv * cur;
            set<int> nxt;
            for (auto k : dp)
            {
                if (ccv + k <= sum / 2)
                {
                    nxt.insert(ccv + k);
                    ans = max(ans, ccv + k);
                }
            }
            cn -= cur;
            cur <<= 1;
            dp.insert(nxt.begin(), nxt.end());
        }
        if (cn != 0)
        {
            int ccv = cv * cn;
            set<int> nxt;
            for (auto k : dp)
            {
                if (ccv + k <= sum / 2)
                {
                    nxt.insert(ccv + k);
                    ans = max(ans, ccv + k);
                }
            }
            dp.insert(nxt.begin(), nxt.end());
        }
    }
    cout << sum - 2 * ans << endl;
}