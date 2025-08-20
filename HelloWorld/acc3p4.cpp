#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 1000001;
int st[4 * n];
int lazyVal[4 * n];
int lazystair[4 * n];
int base = 0;

// CURRENT: FINDING SUM

void op(int p, int val, int stair, int l, int r)
{
    st[p] += val * (r - l + 1);
    st[p] += stair * ((r - l) * (r - l + 1)) / 2;
}

void push(int p, int l, int r)
{
    if (l != r && (lazyVal[p] != 0 || lazystair[p] != 0))
    {
        int m = (l + r) / 2;
        lazystair[p << 1] += lazystair[p];
        lazyVal[p << 1] += lazyVal[p];
        op(p << 1, lazyVal[p], lazystair[p], l, m);

        lazystair[(p << 1) + 1] += lazystair[p];
        lazyVal[(p << 1) + 1] += lazyVal[p] + lazystair[p] * (m - l + 1);
        op((p << 1) + 1, lazyVal[p] + lazystair[p] * (m - l + 1), lazystair[p], m + 1, r);

        lazyVal[p] = 0;
        lazystair[p] = 0;
    }
}

// RANGE QUERY

int rangeQuery(int p, int l, int r, int i, int j)
{
    push(p, l, r);
    if (l > j || r < i)
        return 0;
    if (l >= i && r <= j)
        return st[p];
    int m = l + (r - l) / 2;
    return rangeQuery(p << 1, l, m, i, j) + rangeQuery((p << 1) + 1, m + 1, r, i, j);
}

// RANGE UPDATE

void update(int p, int l, int r, int i, int j, int val)
{
    push(p, l, r);
    if (l > j || r < i)
        return;
    if (l >= i && r <= j)
    {
        lazystair[p] += val;
        lazyVal[p] += val * (l - i + 1);
        op(p, val * (l - i + 1), val, l, r);
        push(p, l, r);
    }
    else
    {
        int m = l + (r - l) / 2;
        if (i <= m)
            update(p << 1, l, m, i, j, val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, i, j, val);
        st[p] = st[p << 1] + st[(p << 1) + 1];
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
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
                cout << rangeQuery(1, 1, N, j, j) << " ";
            cout << "\n";
        }
        else
            cout << rangeQuery(1, 1, N, a, b) << "\n";
    }
}