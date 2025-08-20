#include <bits/stdc++.h>
using namespace std;

const int n = 1 << 17;
int A[n];
int st[4 * n];

int operation(int a, int b)
{
    return min(a, b);
}

void build(int p, int L, int R)
{
    if (L == R)
        st[p] = A[L];
    else
    {
        int m = (L + R) / 2;
        build(p << 1, L, m);
        build((p << 1) + 1, m + 1, R);
        st[p] = operation(st[p << 1], st[(p << 1) + 1]);
    }
}

int query(int p, int L, int R, int i, int j)
{
    if (i == L && j == R)
        return st[p];
    int m = (L + R) / 2;
    if (j <= m)
        return query(p << 1, L, m, i, j);
    else if (m < i)
        return query((p << 1) + 1, m + 1, R, i, j);
    return operation(query(p << 1, L, m, i, m), query((p << 1) + 1, m + 1, R, m + 1, j));
}

void update(int p, int L, int R, int i, int val)
{
    if (L == R)
        st[p] = val;
    else
    {
        int m = (L + R) / 2;
        if (i <= m)
            update(p << 1, L, m, i, val);
        else
            update((p << 1) + 1, m + 1, R, i, val);
        st[p] = operation(st[p << 1], st[(p << 1) + 1]);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
        cin >> A[i];
    build(1, 1, N);
    for (int i = 0; i < M; ++i)
    {
        char x;
        int a, b;
        cin >> x >> a >> b;
        if (x == 'Q')
            cout << query(1, 1, N, a + 1, b + 1) << "\n";
        else
            update(1, 1, N, a + 1, b);
    }
}

/*
void update(int posi, long v)
{
    long long pos = pow(2, ceil(log2(N))) + posi - 1;
    segtree[pos] = v;
    while (pos > 0)
    {
        pos /= 2;
        long long nxt = min(segtree[pos * 2], segtree[pos * 2 + 1]);
        if (nxt == segtree[pos])
            break;
        else
            segtree[pos] = nxt;
        if (pos == 1)
            break;
    }
}

long rangeQuery(int L, int R)
{
    long ans = LONG_MAX;
    long posL = pow(2, ceil(log2(N))) + L - 1;
    long posR = pow(2, ceil(log2(N))) + R - 1;
    while (posL < posR)
    {
        if (posL % 2 == 1)
        {
            ans = min(ans, segtree[posL]);
            posL++;
        }
        if (posR % 2 == 0)
        {
            ans = min(ans, segtree[posR]);
            posR--;
        }
        if (posL >= posR)
            break;
        posL /= 2;
        posR = (posR - 1) / 2;
    }
    ans = min(ans, segtree[posL]);
    return ans;
}


void build(int L, int R, long p)
{
    if (L == R)
        segtree[p] = arr[L];
    else
    {
        long long m = (L + R) / 2;
        build(L, m, p << 1);
        build(m + 1, R, (p << 1) + 1);
        segtree[p] = min(segtree[p << 1], segtree[(p << 1) + 1]);
    }
}

long rangeQuery(int L, int R, int p, int i, int j)
{
    if (i > j)
        return LONG_MAX;
    if (i <= L && R <= j)
        return segtree[p];
    long m = (L + R) / 2;
    long a = rangeQuery(L, m, p << 1, i, min(m, j)), b = rangeQuery(m + 1, R, (p << 1) + 1, max(i, m + 1), j);
    return min(a, b);
}

void update(int i, long val, int L, int R, long p)
{
    if (i < L || R < i)
        return;
    if (L == R)
        segtree[p] = val;
    else
    {
        long m = (L + R) / 2;
        update(p << 1, L, m, i, val);
        update((p << 1) + 1, m + 1, R, i, val);
        segtree[p] = min(segtree[p << 1], segtree[(p << 1) + 1]);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M;
    cin >> N >> M;
    fill(segtree, segtree + 262144, LONG_MAX);
    long cnt = 0;
    for (int i = pow(2, ceil(log2(N))) + N - 1; i >= 1; --i)
    { // change
        if (pow(2, ceil(log2(N))) <= i)
        {
            cin >> segtree[(long)pow(2, ceil(log2(N))) + cnt];
            cnt++;
        }
        else
            segtree[i] = min(segtree[i * 2], segtree[i * 2 + 1]);
    }
    long long store = pow(2, ceil(log2(N)));
    for (int i = 0; i < M; ++i)
    {
        char k;
        cin >> k;
        if (k == 'M')
        {
            int posi;
            long val;
            cin >> posi >> val;
            posi += 1;
            update(posi, val);
        }
        else
        {
            int L, R;
            cin >> L >> R;
            cout << rangeQuery(L + 1, R + 1) << endl;
        }
    }
}

*/