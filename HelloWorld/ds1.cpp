#include <bits/stdc++.h>
using namespace std;

long long N, M;
long long BIT[100001];
long long freq[100001];

void update(long long a, long long val)
{
    while (a <= N)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & -a;
    }
    return sum;
}

void updatef(long long a, long long val)
{
    while (a <= 100000)
    {
        freq[a] += val;
        a += a & -a;
    }
}

long long queryf(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += freq[a];
        a -= a & -a;
    }
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin >> N >> M;
    memset(BIT, 0, sizeof(BIT));
    memset(freq, 0, sizeof(freq));
    for (int i = 1; i <= N; ++i)
    {
        long long x;
        cin >> x;
        update(i, x);
        updatef(x, 1);
    }
    for (int i = 0; i < M; ++i)
    {
        char c;
        cin >> c;
        if (c == 'C')
        {
            long long a, val;
            cin >> a >> val;
            long long ori = query(a) - query(a - 1);
            updatef(ori, -1);
            update(a, val - ori);
            updatef(val, 1);
        }
        else if (c == 'Q')
        {
            long long v;
            cin >> v;
            cout << queryf(v) << '\n';
        }
        else
        {
            long long x, y;
            cin >> x >> y;
            cout << query(y) - query(x - 1) << "\n";
        }
    }
}