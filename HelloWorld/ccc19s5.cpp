#include <bits/stdc++.h>
using namespace std;

long long N;
long long ori[3001][3001];
long long BIT[3001][3001];

void update(long long x, long long y, long long val)
{
    for (int i = x; i <= N; i += i & -i)
        for (int j = y; j <= N; j += j & -j)
            BIT[i][j] = max(BIT[i][j], val);
}

long long query(long long x, long long y)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum = max(sum, BIT[i][j]);
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int K;
    cin >> N >> K;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = N - i + 1; j <= N; ++j)
        {
            cin >> ori[i][j];
        }
    }
    for (int i = 1; i <= K; ++i)
    {
        for (int p = N; p >= N - i + 1; --p)
        {
            update(p, 2 * N - i + 1 - p, ori[p][2 * N - i + 1 - p]);
        }
    }
    long long sum = query(N, N);
    for (int i = K + 1; i <= N; ++i)
    {
        for (int p = N; p >= N - i + 1; --p)
        {
            update(p, 2 * N - i + 1 - p, ori[p][2 * N - i + 1 - p]);
        }
        for (int p = N; p >= N - i + 1 + (K - 1); --p)
        {
            long long x = query(p, 2 * N - i + 1 + (K - 1) - p);
            sum += x;
        }
    }
    cout << sum << "\n";
}