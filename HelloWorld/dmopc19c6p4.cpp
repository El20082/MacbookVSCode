#include <bits/stdc++.h>
using namespace std;

const int n = 1 << 19;
vector<long long> A(n, 0);
map<long long, long long> str;
vector<map<long long, long long>> st(n << 1, str);
long long N;

void build(long long p, long long L, long long R)
{
    if (L == R)
    {
        if (L <= N)
            st[p][0] += 1;
        return;
    }
    else
    {
        long long m = (L + R) / 2;
        build(p << 1, L, m);
        build((p << 1) + 1, m + 1, R);
        st[p][0] = 0;
        if (!st[p << 1].empty() && st[p << 1].count(0) > 0)
            st[p][0] += st[p << 1][0];
        if (!st[(p << 1) + 1].empty() && st[(p << 1) + 1].count(0) > 0)
            st[p][0] += st[(p << 1) + 1][0];
    }
}

long long query(long long p, long long L, long long R, long long i, long long j, long long c)
{
    if (i > j)
        return 0;
    if (L >= i && R <= j)
    {
        if (!st[p].empty() && st[p].count(c) > 0)
            return st[p][c];
        return 0;
    }
    long long m = (L + R) / 2;
    return query(p << 1, L, m, i, min(m, j), c) + query((p << 1) + 1, m + 1, R, max(i, m + 1), j, c);
}

set<long long> update(long long p, long long L, long long R, long long i, long long val)
{
    if (i < L || R < i)
    {
        set<long long> ret;
        return ret;
    }
    if (L == R)
    {
        st[p][A[L]] -= 1;
        if (st[p][A[L]] == 0)
            st[p].erase(A[L]);
        A[L] += val;
        st[p][A[L]] += 1;
        set<long long> ret;
        ret.insert(A[L] - val);
        ret.insert(A[L]);
        return ret;
    }
    else
    {
        long long m = (L + R) / 2;
        auto a = update(p << 1, L, m, i, val);
        auto b = update((p << 1) + 1, m + 1, R, i, val);
        for (long long x : a)
        {
            st[p][x] = 0;
            if (!st[p << 1].empty() && st[p << 1].count(x) > 0)
                st[p][x] += st[p << 1][x];
            if (!st[(p << 1) + 1].empty() && st[(p << 1) + 1].count(x) > 0)
                st[p][x] += st[(p << 1) + 1][x];
        }
        for (long long x : b)
        {
            st[p][x] = 0;
            if (!st[p << 1].empty() && st[p << 1].count(x) > 0)
                st[p][x] += st[p << 1][x];
            if (!st[(p << 1) + 1].empty() && st[(p << 1) + 1].count(x) > 0)
                st[p][x] += st[(p << 1) + 1][x];
            a.insert(x);
        }
        return a;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long Q;
    cin >> N >> Q;
    build(1, 1, n);
    for (int i = 0; i < Q; ++i)
    {
        long long a, b, c, d;
        cin >> a >> b;
        if (a == 1)
            auto x = update(1, 1, n, b, 1);
        else if (a == 2)
            auto x = update(1, 1, n, b, -1);
        else
        {
            cin >> c >> d;
            cout << "ans " << query(1, 1, n, b, c, d) << "\n";
        }
    }
}