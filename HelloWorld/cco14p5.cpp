#include <bits/stdc++.h>
using namespace std;

long long N, M, A, B;
long long arr[1000000];
long long BIT[1000000];

void update(long long a, long long val)
{
    while (a <= N)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & -a;
    }
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin >> N >> M >> A >> B;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        update(i, arr[i]);
    }
}