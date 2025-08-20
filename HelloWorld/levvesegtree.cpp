#include <bits/stdc++.h>
using namespace std;
const long long n = 1 << 20;

map<long long, long long> stsum;
map<long long, long long> stmax;

void update(long long p, long long L, long long R, long long i, long long val)
{
    if (i < L || R < i)
        return;
    if (L == R)
    {
        stsum[p] = val;
        stmax[p] = val;
    }
    else
    {
        long long m = (L + R) / 2;
        update(p << 1, L, m, i, val);
        update((p << 1) + 1, m + 1, R, i, val);
        if (stsum.find(p << 1) == stsum.end())
            stsum[p] = stsum[(p << 1) + 1];
        else if (stsum.find((p << 1) + 1) == stsum.end())
            stsum[p] = stsum[p << 1];
        else
            stsum[p] = stsum[p << 1] + stsum[(p << 1) + 1];
        if (stmax.find(p << 1) == stmax.end())
            stmax[p] = stmax[(p << 1) + 1];
        else if (stmax.find((p << 1) + 1) == stmax.end())
            stmax[p] = stmax[p << 1];
        else
            stmax[p] = max(stmax[p << 1], stmax[(p << 1) + 1]);
    }
}

long long querySum(long long p, long long L, long long R, long long i, long long j)
{
    if (i > j)
        return 0;
    if (stsum.find(p) == stsum.end())
        return 0;
    if (L >= i && R <= j)
    {
        if (stsum.find(p) == stsum.end())
            return 0;
        return stsum[p];
    }
    long long m = (L + R) / 2;
    return querySum(p << 1, L, m, i, min(m, j)) + querySum((p << 1) + 1, m + 1, R, max(i, m + 1), j);
}

long long queryMax(long long p, long long L, long long R, long long i, long long j)
{
    if (i > j)
        return 0;
    if (stmax.find(p) == stmax.end())
        return 0;
    if (L >= i && R <= j)
    {
        if (stmax.find(p) == stmax.end())
            return 0;
        return stmax[p];
    }
    long long m = (L + R) / 2;
    return max(queryMax(p << 1, L, m, i, min(m, j)), queryMax((p << 1) + 1, m + 1, R, max(i, m + 1), j));
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q;
    cin >> N >> Q;
    long long res = 0;
    for (long long i = 0; i < Q; ++i)
    {
        char x;
        long long a, b;
        a = a ^ res;
        b = b ^ res;
        cin >> x >> a >> b;
        if (x == 'C')
            update(1, 1, n, a, b);
        else if (x == 'S')
        {
            res = querySum(1, 1, n, a, b);
            cout << res << "\n";
        }
        else if (x == 'M')
        {
            res = queryMax(1, 1, n, a, b);
            cout << res << "\n";
        }
    }
}