#include <bits/stdc++.h>
using namespace std;

const long long n = 1 << 20;
vector<long long> st(n << 1, -1);
long long M;

long long findval(long long p, long long L, long long R)
{
    if (st[p] == -1)
        return 1;
    if (L == R)
    {
        long long res = 1;
        long long y = st[p];
        while (y > 0)
        {
            if (y % 2 == 1)
                res = (res * L) % M;
            y /= 2;
            L = (L * L) % M;
        }
        return res % M;
    }
    return st[p] % M;
}

long long query(long long p, long long L, long long R, long long i, long long j)
{
    if (i > j)
        return 1;
    if (L >= i && R <= j)
        return findval(p, L, R);
    long long m = (L + R) / 2;
    return (query(p << 1, L, m, i, min(m, j)) * query((p << 1) + 1, m + 1, R, max(m + 1, i), j)) % M;
}

void update(long long p, long long L, long long R, long long i, long long val)
{
    if (R < i || L > i)
        return;
    if (L == i && R == i)
    {
        if (st[p] == -1)
            st[p] = 0;
        st[p] += val;
    }
    else
    {
        long long m = (L + R) / 2;
        update(p << 1, L, m, i, val);
        update((p << 1) + 1, m + 1, R, i, val);
        st[p] = (findval(p << 1, L, m) * findval((p << 1) + 1, m + 1, R)) % M;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N;
    cin >> N >> M;
    long long store[(N + 1) / 2];
    cout << 1 << endl;
    store[0] = 1;
    for (int i = 1; i <= 10; ++i)
    {
        cout << "N choose " << i << endl;
        long long cur = (N + 1) - i;
        for (int j = 2; j <= sqrt(200000); ++j)
        {
            if (cur == 1)
                break;
            long cnt = 0;
            while (cur % j == 0)
            {
                cur /= j;
                cnt += 1;
            }
            if (cnt != 0)
            {
                cout << "factor " << j << " " << cnt << endl;
                update(1, 1, n, j, cnt);
            }
        }
        if (cur != 1)
            update(1, 1, n, cur, 1);
        cur = i;
        for (int j = 2; j <= sqrt(200000); ++j)
        {
            if (cur == 1)
                break;
            long cnt = 0;
            while (cur % j == 0)
            {
                cur /= j;
                cnt += 1;
            }
            if (cnt != 0)
            {
                cout << "remove " << j << " " << cnt << endl;
                update(1, 1, n, j, -cnt);
            }
        }
        if (cur != 1)
            update(1, 1, n, cur, 1);
        cout << st[1] << endl;
        if (i < (N + 1) / 2)
            store[i] = st[1] % M;
    }
    /*
    for (int i = (N + 1) / 2 - 1; i >= 1; --i)
        cout << store[i] << endl;
    cout << 1 << endl;
    */
}