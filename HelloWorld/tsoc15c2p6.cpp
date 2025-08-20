#include <bits/stdc++.h>
using namespace std;

const long long n = 1 << 20;
const long long maxval = 1000000000;
vector<long long> A(n, maxval);
vector<long long> marked(n << 1, 0);
vector<long long> st(n << 1, maxval);

void build(long long p, long long L, long long R)
{
    if (L == R)
    {
        st[p] = A[L];
        return;
    }
    long long m = (L + R) / 2;
    build(p << 1, L, m);
    build((p << 1) + 1, m + 1, R);
    st[p] = min(st[p << 1], st[(p << 1) + 1]);
}

void propagate(long long p, long long L, long long R)
{
    if (marked[p] > 0)
    {
        if (L != R)
        {
            st[p << 1] = max((long long)0, st[p << 1] - marked[p]);
            st[(p << 1) + 1] = max((long long)0, st[(p << 1) + 1] - marked[p]);
            marked[p << 1] = min(maxval, marked[p << 1] + marked[p]);
            marked[(p << 1) + 1] = min(maxval, marked[(p << 1) + 1] + marked[p]);
        }
    }
    marked[p] = 0;
}

long long query(long long p, long long L, long long R, long long i, long long j)
{
    if (i > j)
        return maxval;
    if (L >= i && R <= j)
        return st[p];
    propagate(p, L, R);
    long long m = (L + R) / 2;
    return min(query(p << 1, L, m, i, min(m, j)), query((p << 1) + 1, m + 1, R, max(m + 1, i), j));
}

void update(long long p, long long L, long long R, long long i, long long j, long long val)
{
    if (i > j)
        return;
    propagate(p, L, R);
    if (L >= i && R <= j)
    {
        marked[p] = val;
        st[p] = max((long long)0, st[p] - val);
    }
    else
    {
        long long m = (L + R) / 2;
        update(p << 1, L, m, i, min(m, j), val);
        update((p << 1) + 1, m + 1, R, max(i, m + 1), j, val);
        st[p] = min(st[p << 1], st[(p << 1) + 1]);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    for (int i = 1; i <= N; ++i)
        cin >> A[i];
    build(1, 1, n);
    for (int i = 0; i < Q; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        update(1, 1, n, a, b, c);
        cout << query(1, 1, n, a, b) << " " << query(1, 1, n, 1, N) << endl;
    }
}