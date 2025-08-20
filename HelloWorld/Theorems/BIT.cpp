#include <bits/stdc++.h>
using namespace std;

#define int long long

int N, M;
int arr[1000000];
int BIT[1000000];

// update a single cell
void update(int a, int val)
{
    while (a <= N)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

// sum from 1 to index a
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

int main()
{
    cin.sync_with_stdio(0);
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        update(i, arr[i]);
    }
}

/*
long long N;
long long ori[100000];
long long arr[100000];
long long freq[100000];

void update(long long a, long long val)
{
    while (a <= N)
    {
        arr[a] += val;
        a += a & -a;
    }
}

long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += arr[a];
        a -= a & -a;
    }
    return sum;
}

void update_freq(long long a, long long val)
{
    while (a <= 100000)
    {
        freq[a] += val;
        a += a & -a;
    }
}

long long query_freq(long long a)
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
    cin.tie(0);
    long long M;
    cin >> N >> M;
    for (long long i = 1; i <= N; ++i)
    {
        cin >> ori[i];
        update(i, ori[i]);
        update_freq(ori[i], 1);
    }
    for (long long i = 0; i < M; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'C')
        {
            long long x, v;
            cin >> x >> v;
            update_freq(ori[x], -1);
            update(x, v - ori[x]);
            ori[x] = v;
            update_freq(ori[x], 1);
        }
        else if (cmd == 'S')
        {
            long long l, r;
            cin >> l >> r;
            cout << query(r) - query(l - 1) << "\n";
        }
        else
        {
            long long val;
            cin >> val;
            cout << query_freq(val) << "\n";
        }
    }
}
*/