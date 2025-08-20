#include <bits/stdc++.h>
using namespace std;

int arr[200001], lims[200001], cnt[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K, R;
    cin >> N >> K >> R;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 0; i < R; ++i)
    {
        int a, b;
        cin >> a >> b;
        lims[a] = b;
    }
    int r = 1, ans = N + 1, good = R;
    if (lims[arr[1]] != 0)
    {
        cnt[arr[1]] += 1;
        if (cnt[arr[1]] == lims[arr[1]])
            good -= 1;
    }
    if (good == 0)
    {
        cout << "1\n";
        return 0;
    }
    for (int l = 1; l <= N; ++l)
    {
        while (good > 0 && r + 1 <= N)
        {
            r += 1;
            if (lims[arr[r]] != 0)
            {
                cnt[arr[r]] += 1;
                if (cnt[arr[r]] == lims[arr[r]])
                    good -= 1;
            }
        }
        if (good == 0)
            ans = min(ans, r - l + 1);
        if (lims[arr[l]] != 0)
        {
            cnt[arr[l]] -= 1;
            if (lims[arr[l]] == cnt[arr[l]] + 1)
                good += 1;
        }
    }
    if (ans == N + 1)
        cout << "impossible\n";
    else
        cout << ans << "\n";
}