#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M, K;
    cin >> N >> M >> K;
    long long arr[N + 2];
    arr[0] = 0, arr[N + 1] = M + 1;
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 1; i <= N + 1; ++i)
    {
        ans = max(ans, arr[i] - arr[i - 1] - 1);
        long long val = 0, val1 = M;
        if (i - 2 >= 0)
            val = arr[i - 2];
        if (i + 2 <= N + 1)
            val1 = arr[i + 2];
        long long left = max(val, max((long long)0, arr[i - 1] - K));
        long long right = min(arr[i + 1], min(M + 1, arr[i] + K));
        ans = max(ans, max(arr[i] - left - 1, right - arr[i - 1] - 1));
    }
    cout << ans << endl;
}