#include <bits/stdc++.h>
using namespace std;

long long N;
long long arr[1000001];
long long incr[1000001];

void something(long long jump, long long v)
{
    long long i = 0;
    while (i < N)
    {
        arr[i] = arr[i] + v;
        i = i + jump;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long K;
    cin >> N >> K;
    for (long long i = 0; i < K; ++i)
    {
        long long x;
        cin >> x;
        incr[x] += 1;
    }
    for (long long i = 1; i <= N; ++i)
    {
        if (incr[i] != 0)
            something(i, incr[i]);
    }
    for (long long i = 1; i <= N; ++i)
        arr[i] = arr[i - 1] + arr[i];
    long long Q;
    cin >> Q;
    for (long long z = 0; z < Q; ++z)
    {
        long long l, r;
        cin >> l >> r;
        cout << arr[r] - arr[l - 1] << endl;
    }
}