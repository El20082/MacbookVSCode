#include <bits/stdc++.h>
using namespace std;

long long r, c;
long long BIT[1001][1001];

void update(long long x, long long y, long long val)
{
    for (int i = x; i <= r; i += i & -i)
        for (int j = y; j <= c; j += j & -j)
            BIT[i][j] += val;
}

long long query(long long x, long long y)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum += BIT[i][j];
    return sum;
}