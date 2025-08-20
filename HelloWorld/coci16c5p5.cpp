#include <bits/stdc++.h>
using namespace std;

const int n = 1 << 17;
int A[n];
int st[4 * n];
int ans[200000];
tuple<int, int, int> qs[200000];
tuple<int, int, int> mapp[200001];

int operation(int a, int b)
{
    return a + b;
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
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        qs[i] = {a, b, i};
    }
    sort(qs, qs + M);
    int ind = N;
    for (int i = M - 1; i >= 0; --i)
    {
        while (ind >= get<0>(qs[i]))
        {
            if (mapp[A[ind]].first != 0)
            {
                update(1, 1, N, mapp[A[ind]].first, -1);
                update(1, 1, N, mapp[A[ind]].second, 0);
            }
            update(1, 1, N, ind, 1);
            mapp[A[ind]] = {ind, mapp[A[ind]].first};
            ind--;
        }
        ans[get<2>(qs[i])] = query(1, 1, N, get<0>(qs[i]), get<1>(qs[i]));
    }
    for (int i = 0; i < M; ++i)
    {
        cout << ans[i] << "\n";
    }
}