#include <bits/stdc++.h>
using namespace std;

#define int long long

int cnt[1000001], arr[1000001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    if (K == 0 || K == 1)
    {
        cout << (N * (N + 1)) / 2 << "\n";
        return 0;
    }
    int r = 0;
    int cur = 0, ans = 0;
    for (int l = 1; l <= N; ++l)
    {
        while (cur < K && r + 1 <= N)
        {
            int x;
            cin >> x;
            r += 1;
            arr[r] = x;
            if (cnt[x] == 0)
                cur += 1;
            cnt[x] += 1;
        }
        if (cur >= K)
            ans += N - r + 1;
        else if (cur < K && r == N)
            break;
        cnt[arr[l]] -= 1;
        if (cnt[arr[l]] == 0)
            cur -= 1;
    }
    cout << ans << "\n";
}