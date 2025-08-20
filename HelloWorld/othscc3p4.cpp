#include <bits/stdc++.h>
using namespace std;

const int n = 1e6;
int A[n];
int sums[4 * n][501];
int st[4 * n];

int operation(int a, int b)
{
    return a + b;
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

int query(int p, int L, int R, int i, int j, int v)
{
    if (i == L && j == R)
        return st[p][v];
    int m = (L + R) / 2;
    if (j <= m)
        return query(p << 1, L, m, i, j, v);
    else if (m < i)
        return query((p << 1) + 1, m + 1, R, i, j, v);
    return operation(query(p << 1, L, m, i, m, v), query((p << 1) + 1, m + 1, R, m + 1, j, v));
}

void update(int p, int L, int R, int i, int val, int v)
{
    if (L == R)
        st[p][v] = val;
    else
    {
        int m = (L + R) / 2;
        if (i <= m)
            update(p << 1, L, m, i, val, v);
        else
            update((p << 1) + 1, m + 1, R, i, val, v);
        st[p][v] = operation(st[p << 1], st[(p << 1) + 1]);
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
        int x;
        int a, b, val;
        cin >> x >> a >> b >> val;
        if (x == 2)
            cout << query(1, 1, N, a, b, val) << "\n";
        else
        {
            for (int i = a; i <= b; ++i)
            {
                update(1, 1, N, i, -1, );
                update(1, 1, N, i, 1, val);
            }
        }
    }
}