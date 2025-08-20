#include <bits/stdc++.h>
using namespace std;

long long N, M;
long long arr[100001];
long long BIT[28][100001];

void update(int i, long long a, long long val)
{
    while (a <= N)
    {
        BIT[i][a] += val;
        a += a & -a;
    }
}

long long query(int i, long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[i][a];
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
        cin >> arr[i];
        long long x = arr[i];
        int cnt = 0;
        while (x > 0)
        {
            if (x % 2 == 1)
                update(cnt, i, 1);
            x /= 2;
            cnt += 1;
        }
    }
    for (int i = 0; i < M; ++i)
    {
        int c;
        cin >> c;
        if (c == 1)
        {
            long long a, val;
            cin >> a >> val;
            long long x = arr[a];
            int cnt = 0;
            while (x > 0)
            {
                if (x % 2 == 1)
                    update(cnt, a, -1);
                x /= 2;
                cnt += 1;
            }

            arr[a] = val;
            x = arr[a];
            cnt = 0;
            while (x > 0)
            {
                if (x % 2 == 1)
                    update(cnt, a, 1);
                x /= 2;
                cnt += 1;
            }
        }
        else if (c == 2)
        {
            long long l, r;
            cin >> l >> r;
            long long sum = 0;
            long long pow = 1;
            long long n = r - l + 1;
            for (int i = 0; i <= 27; ++i)
            {
                long long num = query(i, r) - query(i, l - 1);
                sum += ((n - num) * num + num * (num - 1) / 2) * pow;
                pow *= 2;
            }
            cout << sum << '\n';
        }
        else if (c == 3)
        {
            long long l, r;
            cin >> l >> r;
            long long sum = 0;
            long long pow = 1;
            for (int i = 0; i <= 27; ++i)
            {
                long long num = query(i, r) - query(i, l - 1);
                sum += num * (num - 1) / 2 * pow;
                pow *= 2;
            }
            cout << sum << '\n';
        }
        else
        {
            long long l, r;
            cin >> l >> r;
            long long sum = 0;
            long long pow = 1;
            long long n = r - l + 1;
            for (int i = 0; i <= 27; ++i)
            {
                long long num = query(i, r) - query(i, l - 1);
                sum += (n - num) * num * pow;
                pow *= 2;
            }
            cout << sum << '\n';
        }
    }
}