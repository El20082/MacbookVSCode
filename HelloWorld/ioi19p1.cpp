#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll n = 200001;
ll st[4 * n];
ll lazyVal[4 * n];

ll store[200001], mp[200001];

void push(ll p)
{
    if (lazyVal[p] != 0)
    {
        st[p << 1] += lazyVal[p];
        lazyVal[p << 1] += lazyVal[p];
        st[(p << 1) + 1] += lazyVal[p];
        lazyVal[(p << 1) + 1] += lazyVal[p];
        lazyVal[p] = 0;
    }
}

// POINT QUERY

ll query(ll p, ll l, ll r, ll i)
{
    if (l == r)
        return st[p];
    push(p);
    ll m = (l + r) / 2;
    if (i <= m)
        return query(p << 1, l, m, i);
    else
        return query((p << 1) + 1, m + 1, r, i);
}

// RANGE UPDATE

void update(ll p, ll l, ll r, ll i, ll j, ll val)
{
    if (l > r)
        return;
    if (i == l && j == r)
    {
        lazyVal[p] += val;
        st[p] += val;
    }
    else
    {
        push(p);
        ll m = (l + r) / 2;
        if (i <= m)
            update(p << 1, l, m, i, min(m, j), val);
        if (j > m)
            update((p << 1) + 1, m + 1, r, max(i, m + 1), j, val);
        st[p] = max(st[p << 1], st[(p << 1) + 1]);
    }
}

long long count_swaps(std::vector<int> S)
{
    ll N = S.size();
    memset(store, -1, sizeof(store));
    memset(mp, -1, sizeof(mp));
    for (ll i = 1; i <= N; ++i)
    {
        ll cur = S[i - 1];
        if (store[abs(cur)] == -1)
            store[abs(cur)] = i;
        else
        {
            mp[store[abs(cur)]] = i;
            if (cur < 0)
                update(1, 1, N, i, i, i - store[abs(cur)]);
            else
                update(1, 1, N, i, i, i - store[abs(cur)] - 1);
            store[abs(cur)] = -1;
        }
    }
    ll ans = 0;
    for (ll i = 1; i <= N; ++i)
    {
        if (mp[i] != -1)
        {
            ans += query(1, 1, N, mp[i]) - query(1, 1, N, i);
            if (mp[i] - i > 1)
                update(1, 1, N, i + 1, mp[i] - 1, 1);
        }
    }
    return ans;
}

int main()
{
    cout << count_swaps({-2, 2, 2, -2, -2, 2});
}