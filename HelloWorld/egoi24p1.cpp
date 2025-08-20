#include <bits/stdc++.h>
using namespace std;

int cnt[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < q; ++i)
    {
        int x;
        cin >> x;
        if (x < 0)
        {
            x = -x;
            if (cnt[x] > cnt[0])
                cnt[x] -= 1;
        }
        else
        {
            cnt[x] = max(cnt[0] + 1, cnt[x] + 1);
            cnt[0] = max(cnt[0], cnt[x] - 1);
        }
    }
    cout << cnt[0] << "\n";
}
