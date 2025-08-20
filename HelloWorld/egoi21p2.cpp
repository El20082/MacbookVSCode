#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
int BIT[500001], lst[500001];

void update(int a, int val)
{
    while (a <= 2 * N)
    {
        BIT[a] += val;
        a += a & (-a);
    }
}

int query(int a)
{
    int sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & (-a);
    }
    return sum;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int cnt = 0;
    for (int i = 1; i <= N * 2; ++i)
    {
        int x;
        cin >> x;
        if (lst[x] == 0)
        {
            lst[x] = i;
            update(i, 1);
        }
        else
        {
            cnt += query(i) - query(lst[x]);
            update(lst[x], -1);
            lst[x] = -1;
        }
    }
    cout << cnt + N << "\n";
}
