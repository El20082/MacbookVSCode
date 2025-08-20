#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N = 200000;
    bool sieve[N + 1];
    fill(sieve, sieve + N + 1, false);
    cout << 2 << endl;
    long cnt = 1;
    for (long i = 2; i <= N; ++i)
    {
        if (!sieve[i])
        {
            if (i != 2)
            {
                cout << ", " << i;
                cnt += 1;
            }
            for (int j = 2; j <= N / i; ++j)
            {
                sieve[j * i] = true;
            }
        }
    }
    cout << endl;
    cout << cnt << endl;
}