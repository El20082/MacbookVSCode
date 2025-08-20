#include <bits/stdc++.h>
using namespace std;

int N, b;
int arr[200001], bs[200001][501];

void factor(int x, int a)
{
    for (int i = 1; i <= sqrt(arr[x]); ++i)
        if (arr[x] % i == 0)
            bs[i][(int)(x / b)] += a;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    b = sqrt(Q);
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        factor(i, 1);
    }
    for (int zz = 0; zz < Q; ++zz)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            int l, r, x;
            cin >> l >> r >> x;
            l -= 1;
            r -= 1;
            int p = l / b + 1, q = r / b - 1;
            int ans = 0;
            for (int i = p; i <= q; ++i)
                ans += bs[x][i];
            for (int i = l; i <= p * b - 1; ++i)
            {
                if (arr[i] % x == 0)
                    ans += 1;
            }
            for (int i = (q + 1) * b; i <= r; ++i)
            {
                if (arr[i] % x == 0)
                    ans += 1;
            }
            cout << ans << "\n";
        }
        else
        {
            int u, v;
            cin >> u >> v;
            u -= 1;
            factor(u, -1);
            arr[u] = v;
            factor(u, 1);
        }
    }
}