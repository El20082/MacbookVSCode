#include <bits/stdc++.h>
using namespace std;

#define int long long

int arr[500001];
long long arr1[500001];
long long cnt[500001];
long long cnt1[500001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr1[i];
        if (arr[i] == arr1[i])
            ans += i * (i - 1) / 2 + (N - i) * (N - i + 1) / 2;
    }
    for (int i = 1; i <= (N + 1) / 2; ++i)
    {
        ans += cnt[arr1[i]] + cnt1[arr[i]];
        if (i != N + 1 - i)
            ans += cnt[arr1[N + 1 - i]] + cnt1[arr[N + 1 - i]];
        if (i == N + 1 - i)
        {
            if (arr[i] == arr1[i])
                ans += min(i, N + 1 - i);
        }
        else
        {
            if (arr[i] == arr1[N + 1 - i])
                ans += min(i, N + 1 - i);
            if (arr1[i] == arr[N + 1 - i])
                ans += min(i, N + 1 - i);
            if (arr[i] == arr1[i])
                ans += min(i, N + 1 - i);
            if (arr[N + 1 - i] == arr1[N + 1 - i])
                ans += min(i, N + 1 - i);
        }
        cnt[arr[i]] += min(i, N + 1 - i);
        cnt1[arr1[i]] += min(i, N + 1 - i);
        cnt[arr[N + 1 - i]] += min(i, N + 1 - i);
        cnt1[arr1[N + 1 - i]] += min(i, N + 1 - i);
    }
    cout << ans << "\n";
}