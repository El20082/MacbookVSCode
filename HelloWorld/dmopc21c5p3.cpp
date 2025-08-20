#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    bool sieves[(int)1e5 + 1];
    fill(sieves, sieves + (int)1e5 + 1, false);
    set<int> primes;
    for (int i = 2; i <= 1e5; ++i)
    {
        if (!sieves[i])
        {
            primes.insert(i);
            for (int j = 2; j <= 1e5 / i; ++j)
                sieves[i * j] = true;
        }
    }
    bool dp[(int)1e5 + 1];
    fill(dp, dp + (int)1e5 + 1, false);
    for (int i = 1; i <= 1e5; ++i)
    {
        if (!dp[i])
        {
            for (int x : primes)
            {
                if (i + x > 1e5)
                    break;
                dp[x + i] = true;
            }
        }
    }
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int nxt;
        cin >> nxt;
        bool poss = false;
        for (int j = nxt; j >= 1; --j)
        {
            if (dp[j])
            {
                poss = true;
                for (int k = 1; k <= j - 1; ++k)
                    cout << k << " ";
                if (j == nxt)
                    cout << nxt << endl;
                else
                {
                    cout << nxt << " ";
                    for (int k = j; k < nxt - 1; ++k)
                        cout << k << " ";
                    cout << nxt - 1 << endl;
                }
                break;
            }
        }
        if (!poss)
            cout << -1 << endl;
    }
}