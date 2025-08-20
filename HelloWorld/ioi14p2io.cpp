#include <bits/stdc++.h>
using namespace std;

const int n = 2000001;
long long A[n];
long long st[2][4 * n];
int lazyOp[4 * n]; // 0 = no lazy, 1 = minbound, 2 = maxbound
long long lazyVal[2][4 * n];

void propagate(int p)
{
    if (lazyOp[p] == 1)
    {
        st[0][p << 1] = max(st[0][p << 1], lazyVal[0][p]);
        st[0][(p << 1) + 1] = max(st[0][(p << 1) + 1], lazyVal[0][p]);
        st[1][p << 1] = max(st[0][p << 1], st[1][p << 1]);
        st[1][(p << 1) + 1] = max(st[0][(p << 1) + 1], st[1][(p << 1) + 1]);

        lazyOp[p << 1] = 1;
        lazyOp[(p << 1) + 1] = 1;
        lazyVal[0][p << 1] = max(lazyVal[0][p << 1], lazyVal[0][p]);
        lazyVal[0][(p << 1) + 1] = max(lazyVal[0][(p << 1) + 1], lazyVal[0][p]);
        lazyVal[1][p << 1] = max(lazyVal[1][p << 1], lazyVal[0][p << 1]);
        lazyVal[1][(p << 1) + 1] = max(lazyVal[1][(p << 1) + 1], lazyVal[0][(p << 1) + 1]);
    }
    else if (lazyOp[p] == 2)
    {
        if (st[p << 1] != -1)
        {
            if (st[p << 1] > lazyVal[1][p])
                st[p << 1] = lazyVal[1][p];
        }
        if (st[(p << 1) + 1] != -1)
        {
            if (st[(p << 1) + 1] > lazyVal[1][p])
                st[(p << 1) + 1] = lazyVal[1][p];
        }
        lazyOp[p << 1] = 2;
        lazyOp[(p << 1) + 1] = 2;
        if (lazyVal[1][p << 1] == -1)
            lazyVal[1][p << 1] = lazyVal[1][p];
        else
            lazyVal[1][p << 1] = min(lazyVal[1][p << 1], lazyVal[1][p]);
        if (lazyVal[1][(p << 1) + 1] == -1)
            lazyVal[1][(p << 1) + 1] = lazyVal[1][p];
        else
            lazyVal[1][(p << 1) + 1] = min(lazyVal[1][(p << 1) + 1], lazyVal[1][p]);
        lazyVal[0][p << 1] = min(lazyVal[1][p << 1], lazyVal[0][p << 1]);
        lazyVal[0][(p << 1) + 1] = min(lazyVal[1][(p << 1) + 1], lazyVal[0][(p << 1) + 1]);
    }
    lazyOp[p] = 0;
}

long long query(int p, int L, int R, int i)
{
    propagate(p);
    if (L <= i && i <= R)
    {
        return st[p];
    }
    int m = (L + R) / 2;
    if (i <= m)
        return query(p << 1, L, m, i);
    else
        return query((p << 1) + 1, m + 1, R, i);
}

void op1(int p, int L, int R, int i, int j, int val)
{
    if (L != R)
        propagate(p);
    if (i == L && j == R)
    {
        if (st[p] < val)
            st[p] = val;
        lazyOp[p] = 1;
        lazyVal[0][p] = val;
        return;
    }
    int m = (L + R) / 2;
    if (i <= m)
        op1(p << 1, L, m, i, min(m, j), val);
    if (j > m)
        op1((p << 1) + 1, m + 1, R, max(i, m + 1), j, val);
    if (st[(p << 1)] == st[(p << 1) + 1])
        st[p] = st[(p << 1)];
    else
        st[p] = -1;
}

void op2(int p, int L, int R, int i, int j, int val)
{
    if (L != R)
        propagate(p);
    if (i == L && j == R && st[p] != -1)
    {
        if (st[p] > val)
            st[p] = val;
        lazyOp[p] = 2;
        lazyVal[1][p] = val;
        return;
    }
    int m = (L + R) / 2;
    if (i <= m)
        op2(p << 1, L, m, i, min(m, j), val);
    if (j > m)
        op2((p << 1) + 1, m + 1, R, max(i, m + 1), j, val);
    if (st[(p << 1)] == st[(p << 1) + 1])
        st[p] = st[(p << 1)];
    else
        st[p] = -1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    fill(lazyVal[1], lazyVal[1] + 4 * n, -1);
    for (int i = 0; i < K; ++i)
    {
        int cmd, l, r, h;
        cin >> cmd >> l >> r >> h;
        l += 1;
        r += 1;
        if (cmd == 1)
            op1(1, 1, N, l, r, h);
        if (cmd == 2)
            op2(1, 1, N, l, r, h);
        for (int i = 1; i <= N; ++i)
            cout << query(1, 1, N, i) << " ";
        cout << "\n";
    }
    for (int i = 1; i <= N; ++i)
        cout << query(1, 1, N, i) << "\n";
}