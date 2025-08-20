#include <bits/stdc++.h>
using namespace std;

#define int long long

int dp[33][33];

int recur(int t, int e)
{
    if (dp[t][e] != 0)
        return dp[t][e];
    if (t == 1 || e == 1)
        return t;
    dp[t][e] = 1 + recur(t - 1, e) + recur(t - 1, e - 1);
    return dp[t][e];
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; zz++)
    {
        int N, K;
        cin >> N >> K;
        bool found = false;
        for (int i = 1; i <= 32; ++i)
        {
            if (recur(i, K) >= N)
            {
                cout << i << "\n";
                found = true;
                break;
            }
        }
        if (!found)
            cout << "Impossible\n";
    }
}