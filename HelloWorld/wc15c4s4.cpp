#include <bits/stdc++.h>
using namespace std;

#define int long long

const int n = 300001;
int st[4 * n];
int lazyVal[4 * n];
int exps[300001];
int N;

int mod = 1e9 + 7;

void exp()
{
    exps[0] = 1;
    for (int i = 1; i <= 300000; ++i)
        exps[i] = (exps[i - 1] * 2) % mod;
}

void push(int p)
{
    if (lazyVal[p] != 0)
    {
        lazyVal[p << 1] += lazyVal[p];
        st[p << 1] += lazyVal[p];
        lazyVal[(p << 1) + 1] += lazyVal[p];
        st[(p << 1) + 1] += lazyVal[p];
        lazyVal[p] = 0;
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
    return min(rangeQuery(p << 1, l, m, i, m), rangeQuery((p << 1) + 1, m + 1, r, max(i, m + 1), j));
}

// RANGE UPDATE

void update(int p, int l, int r, int i, int j, int val)
{
    if (l != r)
        push(p);
    if (i == l && j == r)
    {
        lazyVal[p] += val;
        st[p] += val;
    }
    else
    {
        push(p);
        int m = l + (r - l) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = min(st[p << 1], st[(p << 1) + 1]);
    }
}

set<int> b;
pair<int, int> agens[300001];
bool used[300001];
int ans[11];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M, Q;
    cin >> N >> M >> Q;
    int summ = 0;
    exp();
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        b.insert(x);
    }
    for (int i = 1; i <= M; ++i)
    {
        int a, x;
        cin >> a >> x;
        int l = distance(b.begin(), b.lower_bound(a - x)) + 1, r = distance(b.begin(), b.upper_bound(a + x)) + 1;
        if (r != 1)
            r -= 1;
        agens[i] = {l, r};
        update(1, 1, N, l, r, 1);
        if (r >= 1 && l <= N)
            summ = (summ + exps[i]) % mod;
        else
            used[i] = true;
    }
    priority_queue<pair<int, int>> qs;
    for (int i = 0; i < Q; ++i)
    {
        int c;
        cin >> c;
        qs.push({c, i});
    }
    while (!qs.empty())
    {
        auto x = qs.top();
        qs.pop();
        int c = x.first, ind = x.second;
        if (st[1] < c)
        {
            ans[ind] = -1;
            continue;
        }
        for (int i = M; i >= 1; --i)
        {
            int l = agens[i].first, r = agens[i].second;
            if (!used[i] && r >= 1 && l <= N)
            {
                update(1, 1, N, max(l, (long long)1), min(r, N), -1);
                if (st[1] < c)
                    update(1, 1, N, max(l, (long long)1), min(r, N), 1);
                else
                {
                    used[i] = true;
                    summ = (summ - exps[i] + mod) % mod;
                }
            }
        }
        ans[ind] = summ;
    }
    for (int i = 0; i < Q; ++i)
        cout << ans[i] << "\n";
}
