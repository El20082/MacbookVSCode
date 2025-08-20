#include <bits/stdc++.h>
using namespace std;

#define int long long

bool dp[100001];

signed main()
{
    for (int i = 0; 17 * i < 100000; ++i)
    {
        dp[17 * i] = true;
    }
    for (int i = 0; i + 37 < 100000; ++i)
    {
        if (dp[i])
            dp[i + 37] = true;
    }
    for (int i = 0; i + 97 < 100000; ++i)
    {
        if (dp[i])
            dp[i + 97] = true;
    }
    int cnt = 0;
    for (int i = 0; i < 100000; ++i)
    {
        if (!dp[i])
        {
            cnt += 1;
            cout << i << "\n";
        }
    }
    cout << cnt << "\n";
}