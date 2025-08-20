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
            cout << query(1, 1, N, a, b) << "\n";
        else
            update(1, 1, N, a, b);
    }
}