#include <bits/stdc++.h>
using namespace std;
const long long n = 1 << 20;
vector<long long> A(n, 0);
vector<long long> marked(n << 1, 0);
vector<long long> st(n << 1, 0);
long long M, N, Q;

void build(long long p, long long L, long long R)
{
    if (L == R)
        st[p] = A[L];
    else
    {
        long long me = (L + R) / 2;
        build(p << 1, L, me);
        build((p << 1) + 1, me + 1, R);
        st[p] = (st[p << 1] + st[(p << 1) + 1]) % M;
    }
}

void propagate(long long p, long long L, long long R)
{
    if (marked[p] != 0)
    {
        st[p] = (st[p] + (marked[p] * ((R - L + 1) % M))) % M;
        if (L != R)
        {
            marked[p << 1] += marked[p];
            marked[(p << 1) + 1] += marked[p];
        }
        marked[p] = 0;
    }
}

long long query(long long p, long long L, long long R, long long i, long long j)
{
    propagate(p, L, R);
    if (i > j)
        return 0;
    if ((L >= i) && (R <= j))
        return st[p];
    long long me = (L + R) / 2;
    return (query(p << 1, L, me, i, min(me, j)) + query((p << 1) + 1, me + 1, R, max(i, me + 1), j)) % M;
}

void addRange(long long p, long long L, long long R, long long i, long long j, long long val)
{
    propagate(p, L, R);
    if (i > j)
        return;
    if ((L >= i) && (R <= j))
    {
        marked[p] = val % M;
        propagate(p, L, R);
    }
    else
    {
        propagate(p, L, R);
        long long me = (L + R) / 2;
        addRange(p << 1, L, me, i, min(me, j), val);
        addRange((p << 1) + 1, me + 1, R, max(i, me + 1), j, val);
        st[p] = (st[p << 1] + st[(p << 1) + 1]) % M;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N >> Q;
    for (long long i = 1; i <= N; ++i)
        cin >> A[i];
    build(1, 1, n);
    for (long long i = 0; i < Q; ++i)
    {
        long long cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            long long a, b, c;
            cin >> a >> b >> c;
            addRange(1, 1, n, a, b, c);
        }
        else
        {
            long long a, b;
            cin >> a >> b;
            cout << query(1, 1, n, a, b) % M << endl;
        }
    }
}