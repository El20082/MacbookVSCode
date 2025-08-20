#include <bits/stdc++.h>
using namespace std;

long long N;
int len[251][251][251];
int BIT[251][251][251];

void update(int x, int y, int z, int val)
{
    for (long long i = x; i <= N; i += i & -i)
        for (long long j = y; j <= N; j += j & -j)
            for (long long k = z; k <= N; k += k & -k)
                BIT[i][j][k] += val;
}

long long query(int x, int y, int z)
{
    long long sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            for (int k = z; k > 0; k -= k & -k)
                sum += BIT[i][j][k];
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    long long sum = 0;
    for (int i = 0; i < Q; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'C')
        {
            int x, y, z, l;
            cin >> x >> y >> z >> l;
            int a = l - len[x][y][z];
            update(x, y, z, a);
            len[x][y][z] = l;
        }
        else
        {
            int x1, y1, z1, x2, y2, z2;
            cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
            sum += query(x2, y2, z2) - query(x1 - 1, y2, z2) - query(x2, y1 - 1, z2) - query(x2, y2, z1 - 1) + query(x1 - 1, y1 - 1, z2) + query(x1 - 1, y2, z1 - 1) + query(x2, y1 - 1, z1 - 1) - query(x1 - 1, y1 - 1, z1 - 1);
        }
    }
    cout << sum << "\n";
}
