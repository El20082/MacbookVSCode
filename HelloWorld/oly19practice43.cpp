#include <bits/stdc++.h>
using namespace std;

const int n = 1000001;
int st[4 * n], lazyVal[4 * n];

bool push(int p)
{
    if (lazyVal[p] != 0)
    {
        if (lazyVal[p << 1])
            lazyVal[p << 1] = max(lazyVal[p << 1], lazyVal[p]);
        st[p << 1] = max(st[p << 1], lazyVal[p]);
        lazyVal[(p << 1) + 1] = max(lazyVal[(p << 1) + 1], lazyVal[p]);
        st[(p << 1) + 1] = max(st[(p << 1) + 1], lazyVal[p]);
        lazyVal[p] = 0;
    }
}

bool update(int p, int l, int r, int i, int j, int val)
{
    if (l != r)
    {
        push(p);
    }
    if (l == i && r == j)
    {
        lazyVal[p] = val;
        st[p] = max(st[p], val);
    }
    else
    {
        push(p);
        int m = (l + r) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = max(st[p << 1], st[(p << 1) + 1]);
    }
    return true;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
}

0 6 6 6 6 6 6 6 6 6 6 6 6 6 6 6 6 6