#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 1000001;
int A[n];
int st[4 * n];
int lazyVal[4 * n];
int base = 0;

// CURRENT: FINDING SUM

int optree(int a, int b)
{
    return a + b;
}

int op(int a, int b)
{
    return a + b;
}

void push(int p)
{
    if (lazyVal[p] != 0)
    {
        lazyVal[p << 1] = optree(lazyVal[p << 1], lazyVal[p]);
        st[p << 1] = op(st[p << 1], lazyVal[p]);
        lazyVal[(p << 1) + 1] = optree(lazyVal[(p << 1) + 1], lazyVal[p]);
        st[(p << 1) + 1] = op(st[(p << 1) + 1], lazyVal[p]);
        lazyVal[p] = 0;
    }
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
        st[p] = optree(st[p << 1], st[(p << 1) + 1]);
    }
}

// POINT QUERY

int query(int p, int l, int r, int i)
{
    if (l == r)
        return st[p];
    push(p);
    int m = l + (r - l) / 2;
    if (i <= m)
        return query(p << 1, l, m, i);
    else
        return query((p << 1) + 1, m + 1, r, i);
}

// RANGE QUERY

int rangeQuery(int p, int l, int r, int i, int j)
{
    push(p);
    if (i == l && j == r)
        return st[p];
    push(p);
    int m = l + (r - l) / 2;
    if (j <= m)
        return rangeQuery(p << 1, l, m, i, min(m, j));
    else if (m < i)
        return rangeQuery((p << 1) + 1, m + 1, r, i, j);
    return max(rangeQuery(p << 1, l, m, i, m), rangeQuery((p << 1) + 1, m + 1, r, max(i, m + 1), j));
}

// RANGE UPDATE

void update(int p, int l, int r, int i, int j, int val)
{
    if (l != r)
        push(p);
    if (i == l && j == r)
    {
        lazyVal[p] = optree(lazyVal[p], val);
        st[p] = optree(st[p], val);
    }
    else
    {
        push(p);
        int m = l + (r - l) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = optree(st[p << 1], st[(p << 1) + 1]);
    }
}

signed main()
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
        int x, a, b;
        cin >> x >> a >> b;
        if (x == 1)
        {
            int val;
            cin >> val;
            update(1, 1, N, a, b, val);
            for (int j = 1; j <= N; ++j)
                cout << query(1, 1, N, j) << " ";
            cout << "\n";
        }
        else
            cout << rangeQuery(1, 1, N, a, b) << "\n";
    }
}