#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 1000001;
int st[4 * n];
int lazyVal[4 * n];

int op(int a, int b)
{
    return min(a, b);
}

void push(int p)
{
    if (lazyVal[p] != 1e9)
    {
        lazyVal[p << 1] = op(lazyVal[p << 1], lazyVal[p]);
        st[p << 1] = lazyVal[p << 1];
        lazyVal[(p << 1) + 1] = op(lazyVal[(p << 1) + 1], lazyVal[p]);
        st[(p << 1) + 1] = lazyVal[(p << 1) + 1];
        lazyVal[p] = 1e9;
    }
}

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

void update(int p, int l, int r, int i, int j, int val)
{
    if (l != r)
        push(p);
    if (i == l && j == r)
    {
        lazyVal[p] = op(lazyVal[p], val);
        st[p] = op(st[p], val);
    }
    else
    {
        int m = l + (r - l) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = op(st[p << 1], st[(p << 1) + 1]);
    }
}

tuple<int, int, int> pop[1000001];
int psa[1000001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    fill(st, st + 4 * n, 1e9);
    fill(lazyVal, lazyVal + 4 * n, 1e9);
    for (int i = 1; i <= N; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        pop[a] = {i, b, c};
    }
    for (int i = 1e6; i >= 1; i--)
    {

        if (get<0>(pop[i]) == 0)
            continue;
        int ind = get<0>(pop[i]), d = get<1>(pop[i]), r = get<2>(pop[i]);
        int x = min(N + 1, query(1, 1, 1e6, d));
        if (x > ind)
        {
            psa[ind] += 1;
            psa[x] -= 1;
        }
        update(1, 1, 1e6, max(d - r, (long long)1), min(d + r, (long long)1e6), ind);
    }
    int cur = 0;
    for (int i = 1; i <= N; ++i)
    {
        cur += psa[i];
        cout << cur << "\n";
    }
}