#include <bits/stdc++.h>
using namespace std;

long long N;
int BIT[251][251][251];

void update(int x, int y, int z, int val)
{
    for (long long i = x; i <= N; i += i & -i)
        for (long long j = y; j <= N; j += j & -j)
            for (long long k = z; k <= N; k += k & -k)
                BIT[i][j][k] += val;
}

long long query(int x, int y, int z)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            for (int k = z; k > 0; k -= k & -k)
                sum += BIT[i][j][k];
    return sum;
}