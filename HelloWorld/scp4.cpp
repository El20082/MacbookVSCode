#include <bits/stdc++.h>
using namespace std;

long long N, M;
long long arr[2001][2001];
long long BIT[2001][2001];
long long BITminus[2001][2001];

void update(long long x, long long y, long long val)
{
    for (int i = x; i <= N; i += i & -i)
        for (int j = y; j <= M; j += j & -j)
            BIT[i][j] += val;
}

void updateminus(long long x, long long y, long long val)
{
    for (int i = x; i <= N; i += i & -i)
        for (int j = y; j <= M; j += j & -j)
            BITminus[i][j] += val;
}

/*
4 3 2 --> 3, 5
2 3 2 -->


4 2 3 --> 3 4 --> 4 4



0 0 0 0
      2  1
    0 1  2
  1 1 2  3
6 1 2 -3 4
1 2 3    5
2 7      6
3        7
1 2 3 4

*/

long long query(long long x, long long y)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum += BIT[i][j];
    return sum;
}

long long queryminus(long long x, long long y)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum += BITminus[i][j];
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> M >> Q;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            cin >> arr[i][j];
            update(i, j, arr[i][j]);
            updateminus(i + M - j, j, arr[i][j]);
        }
    }
    cout << "done" << endl;
    for (int i = 0; i < Q; ++i)
    {
        int a, r, c, x;
        cin >> a >> r >> c >> x;
        cout << i << " here\n";
        if (a == 1)
        {
            update(r, c, x - arr[r][c]);
            updateminus(r + M - c, c, x - arr[r][c]);
            arr[r][c] = x;
        }
        else
        {
            /*
            4 2 --> 3 2 -->
            */
            int r1 = r - 1, c1 = c + x - 1;
            cout << r1 << " " << c1 << "\n";
            cout << query(r, c + x - 1) - query(r, c - 1) - queryminus(r1 + M - c1, c1) + queryminus(r1 + M - c1, c1 - x + 1) << "\n";
            cout << query(r, c + x - 1) << " " << query(r, c - 1) << " " << queryminus(r1 + M - c1, c1) - queryminus(r1 + M - c1, c1 - x + 1) << "\n";
        }
    }
}