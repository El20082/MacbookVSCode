#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    int sqr = sqrt(N);
    int arr[N];
    int groups[sqr + 1][10000];
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        arr[i] = nxt;
        for (int ii = 1; ii <= sqrt(nxt); ++ii)
        {
            if (nxt % ii == 0)
            {
                groups[i / sqr][ii] += 1;
                if (nxt / ii != ii)
                    groups[i / sqr][nxt / ii] += 1;
            }
        }
    }
    for (int i = 0; i < Q; ++i)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            int L, R, num;
            cin >> L >> R >> num;
            L -= 1;
            R -= 1;
            long ans = 0;
            while (L <= R)
            {
                if (L % sqr == 0 && L + sqr - 1 <= R)
                {
                    ans += groups[L / sqr][num];
                    L += sqr;
                }
                else
                {
                    if (arr[L] % num == 0)
                    {
                        ans += 1;
                    }
                    L++;
                }
            }
            cout << ans << endl;
        }
        else
        {
            int u, nxt;
            cin >> u >> nxt;
            for (int i = 1; i <= arr[u]; ++i)
            {
                if (arr[u] % i == 0)
                {
                    groups[u / sqr][i] -= 1;
                    groups[u / sqr][arr[u] / i] -= 1;
                }
            }
            arr[u] = nxt;
            for (int ii = 1; ii <= sqrt(nxt); ++ii)
            {
                if (nxt % ii == 0)
                {
                    groups[u / sqr][ii] += 1;
                    groups[u / sqr][nxt / ii] += 1;
                }
            }
        }
    }
}