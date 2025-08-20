#include <bits/stdc++.h>
using namespace std;

#define int long long

int psa[501][501]; // this is a psa
int cur[501][501];
const int mod = 1e9 + 7;

int msum(int x, int y)
{
    x %= mod;
    y %= mod;
    return (x + y) % mod;
}

int mdif(int x, int y)
{
    x %= mod;
    y %= mod;
    return (x - y + mod) % mod;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    fill(psa[0], psa[0] + 501, 1);
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 0; j <= N / 2 + 1; ++j)
        {
            for (int k = 0; k <= K; ++k)
            {
                int a = psa[j][k], c = psa[j + 1][k], b = 0;
                if (k - 1 >= 0)
                    a = mdif(a, psa[j][k - 1]);
                if (j - 1 >= 0)
                {
                    b = psa[j - 1][k];
                    if (k - 1 >= 0)
                        b = mdif(b, psa[j - 1][k - 1]);
                }
                if (k - j - 1 >= 0)
                    c = mdif(c, psa[j + 1][k - j - 1]);
                cur[j][k] = msum(msum(a, b), c);
                if (k != 0)
                    cur[j][k] = msum(cur[j][k], cur[j][k - 1]);
            }
        }
        swap(cur, psa);
        memset(cur, 0, sizeof(cur));
    }
    cout << mdif(psa[0][K], psa[0][K - 1]) << "\n";
}