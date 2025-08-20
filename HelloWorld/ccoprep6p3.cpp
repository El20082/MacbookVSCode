#include <bits/stdc++.h>
using namespace std;

int N, b, fin;

// ith block (0 index) from i * b to (i + 1) * b - 1
// cur block is x/b

int arr[200001], cnt[200001], nxt[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    b = sqrt(N);
    fin = 200001;
    for (int zz = 0; zz < N; ++zz)
        cin >> arr[zz];
    for (int i = N - 1; i >= 0; --i)
    {
        int x = i + arr[i];
        if (x >= N)
        {
            cnt[i] = 1;
            nxt[i] = fin;
        }
        else if ((int)(x / b) != (int)(i / b))
        {
            cnt[i] = 1;
            nxt[i] = x;
        }
        else
        {
            cnt[i] = cnt[x] + 1;
            nxt[i] = nxt[x];
        }
    }
    for (int i = 0; i < N; ++i)
        cout << cnt[i] << " ";
    cout << "\n";
    for (int i = 0; i < N; ++i)
        cout << nxt[i] << " ";
    cout << "\n";
    int Q;
    cin >> Q;
    for (int zz = 0; zz < Q; ++zz)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            int x;
            cin >> x;
            int ans = 0;
            while (x != fin)
            {
                ans += cnt[x];
                x = nxt[x];
            }
            cout << ans << "\n";
        }
        else
        {
            int i;
            cin >> i >> arr[i];
            int x = i + arr[i];
            if (x >= N)
            {
                cnt[i] = 1;
                nxt[i] = fin;
            }
            else if ((int)(x / b) != (int)(i / b))
            {
                cnt[i] = 1;
                nxt[i] = x;
            }
            else
            {
                cnt[i] = cnt[x] + 1;
                nxt[i] = nxt[x];
            }
        }
    }
}