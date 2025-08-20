#include <bits/stdc++.h>
using namespace std;

long long N;
string ori[100001];
int ori_sum[100001];
map<string, int> maps;
long long arr[100001];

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

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long C;
    cin >> C;
    int end = 0;
    for (int i = 0; i < C; ++i)
    {
        char cmd;
        if (cmd == 'A')
        {
            int sum = 0;
            end += 1;
            string x;
            cin >> x;
            for (int i = 0; i < x.length(); ++i)
                sum += x[i];
            update(end, sum - ori_sum[end]);
            ori_sum[end] = sum;
            ori[end] = x;
        }
        if (cmd == 'S')
        {
            int x, y;
            cin >> x >> y;
        }
    }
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