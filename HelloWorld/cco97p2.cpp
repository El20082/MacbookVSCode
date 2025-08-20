#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int N;
        cin >> N;
        int arr[N + 1];
        fill(arr, arr + N + 1, 100001);
        arr[0] = (long long)0;
        int ans = 1;
        for (int i = 1; i <= N; ++i)
        {
            int x;
            cin >> x;
            int k = lower_bound(arr, arr + N + 1, x) - arr;
            cout << "cur " << x << " " << k << "\n";
            if (k <= N)
            {
                arr[k] = x;
                ans = max(ans, k);
            }
        }
        cout << ans << "\n";
    }
}