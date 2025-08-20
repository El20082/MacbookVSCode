#include <bits/stdc++.h>
using namespace std;

int arr[2000001];
int cnt[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, C;
    cin >> N >> C;
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        cnt[arr[i]] += 1;
    }
    sort(arr, arr + N);
    for (int i = N; i < 2 * N; ++i)
        arr[i] = arr[i - N] + C;
    long long ans = 0;
    int r = 0, last = -1;
    for (int l = 0; l < N; ++l)
    {
        while (arr[r + 1] <= arr[l] + C / 2)
            r++;
        ans += (r - l) * (r - l - 1) / 2;
        if (C % 2 == 0 && arr[l] >= C / 2 && last != arr[l] && cnt[arr[l] % C] > 0 && cnt[(arr[l] + C / 2) % C] > 0)
        {
            last = arr[l];
            ans -= cnt[arr[l] % C] * cnt[(arr[l] + C / 2) % C] * (cnt[arr[l] % C] + cnt[(arr[l] + C / 2) % C] - 2) / 2;
        }
    }
    long long all = N * (N - 1) * (N - 2) / 6;
    cout << all - ans << "\n";
}