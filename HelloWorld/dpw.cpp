#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 2000001;
int st[4 * n];
int lazyVal[4 * n];

vector<pair<int, int>> s[200001];

void push(int p)
{
    if (lazyVal[p] != -1e9)
    {
        if (lazyVal[p << 1] == -1e9)
            lazyVal[p << 1] = lazyVal[p];
        else
            lazyVal[p << 1] = lazyVal[p << 1] + lazyVal[p];

        st[p << 1] += lazyVal[p << 1];

        if (lazyVal[(p << 1) + 1] == -1e9)
            lazyVal[(p << 1) + 1] = lazyVal[p];
        else
            lazyVal[(p << 1) + 1] = lazyVal[(p << 1) + 1] + lazyVal[p];
        st[(p << 1) + 1] += lazyVal[(p << 1) + 1];

        lazyVal[p] = -1e9;
    }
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
    push(p);
    if (i == l && j == r)
    {
        if (lazyVal[p] == -1e9)
            lazyVal[p] = val;
        else
            lazyVal[p] += val;
        if (st[p] == -1e9)
            st[p] = val;
        else
            st[p] = st[p] + val;
        push(p);
    }
    else
    {
        int m = l + (r - l) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = max(st[p << 1], st[(p << 1) + 1]);
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(st, st + 4 * n, -1e9);
    fill(lazyVal, lazyVal + 4 * n, -1e9);
    for (int i = 0; i < M; ++i)
    {
        int l, r, a;
        cin >> l >> r >> a;
        s[r].push_back({l, a});
    }
    update(1, 1, N + 1, 1, 1, 0);
    for (int i = 1; i <= N; ++i)
    {
        int cur = rangeQuery(1, 1, N + 1, 1, i);
        update(1, 1, N + 1, i + 1, i + 1, cur);
        for (auto k : s[i])
        {
            update(1, 1, N + 1, k.first + 1, i + 1, k.second);
        }
    }
    cout << rangeQuery(1, 1, N + 1, 1, N + 1) << "\n";
}