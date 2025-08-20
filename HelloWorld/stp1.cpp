#include <bits/stdc++.h>
using namespace std;

const long long n = 1 << 17;
long long A[n];
long long st[4 * n];

long long operation(long long a, long long b)
{
    return a + b;
}

void build(long long p, long long L, long long R)
{
    if (L == R)
        st[p] = A[L];
    else
    {
        long long m = (L + R) / 2;
        build(p << 1, L, m);
        build((p << 1) + 1, m + 1, R);
        st[p] = st[p << 1] + st[(p << 1) + 1];
    }
}

long long query(long long p, long long L, long long R, long long i, long long j)
{
    if (i == L && j == R)
        return st[p];
    long long m = (L + R) / 2;
    if (j <= m)
        return query(p << 1, L, m, i, j);
    else if (m < i)
        return query((p << 1) + 1, m + 1, R, i, j);
    return query(p << 1, L, m, i, m) + query((p << 1) + 1, m + 1, R, m + 1, j);
}

void update(long long p, long long L, long long R, long long i, long long val)
{
    if (L == R)
        st[p] = val;
    else
    {
        long long m = (L + R) / 2;
        if (i <= m)
            update(p << 1, L, m, i, val);
        else
            update((p << 1) + 1, m + 1, R, i, val);
        st[p] = st[p << 1] + st[(p << 1) + 1];
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q;
    cin >> N >> Q;
    for (int i = 1; i <= N; ++i)
        cin >> A[i];
    build(1, 1, N);
    for (int i = 0; i < Q; ++i)
    {
        char x;
        long long a, b;
        cin >> x >> a >> b;
        if (x == 'S')
            cout << query(1, 1, N, a, b) << "\n";
        else
        {
            update(1, 1, N, a, b);
        }
    }
}