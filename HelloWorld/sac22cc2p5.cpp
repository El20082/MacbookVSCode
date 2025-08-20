#include <bits/stdc++.h>
using namespace std;

long long N, M;
long long BIT[2000000];

void update(long long a, long long val, long long p)
{
    while (a <= N)
    {
        BIT[a * 2 + p] += val;
        a += a & -a;
    }
}

long long query(long long a, long long p)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a * 2 + p];
        a -= a & -a;
    }
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        update((i + 1) / 2, x, i % 2);
    }
    for (int i = 0; i < M; ++i)
    {
        int c;
        cin >> c;
        if (c == 1)
        {
            long long a, val;
            cin >> a >> val;
            long long ori = query((a + 1) / 2, a % 2) - query((a - 1) / 2, (a - 2) % 2);
            update((a + 1) / 2, val - ori, a % 2);
        }
        else
        {
            int l, r;
            cin >> l >> r;
            if (r % 2 != l % 2)
                r -= 1;
            cout << query((r + 1) / 2, r % 2) - query((l - 1) / 2, (l - 2) % 2) << "\n";
        }
    }
}