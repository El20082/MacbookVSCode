#include <bits/stdc++.h>
using namespace std;

const long mod = 1e9 + 7;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, C;
    cin >> N >> C;
    long long last[C + 1];
    fill(last, last + C + 1, 0);
    last[0] = 1;
    for (long i = 1; i <= N; ++i)
    {
        long long cur[C + 1];
        cur[0] = 1;
        for (int j = 1; j <= C; ++j)
        {
            cur[j] = (last[j] + cur[j - 1]) % mod;
            if (j >= i)
                cur[j] = (cur[j] - last[j - i] + mod) % mod;
        }
        copy(cur, cur + C + 1, last);
    }
    cout << last[C] << endl;
}