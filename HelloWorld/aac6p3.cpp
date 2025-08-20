#include <bits/stdc++.h>
using namespace std;

#define int long long

int psa[100001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int ma = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> psa[i];
        ma = max(ma, psa[i]);
        psa[i] += psa[i - 1];
    }
    int ans = 0;
    for (int i = 1; i <= ma; ++i)
    {
        vector<int> freqp, freqn;
        for (int j = 0; j <= N; ++j)
        {
            if (psa[j] - i * j > 0)
            {
                freqp[psa[j] - i * j] += 1;
                ans += freqp[psa[j] - i * j] - 1;
            }
            else
            {
                freqn[psa[j] - i * j] += 1;
                ans += freqn[psa[j] - i * j] - 1;
            }
        }
    }
    cout << ans << "\n";
}