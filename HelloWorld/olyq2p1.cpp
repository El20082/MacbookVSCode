#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int arr[N + 1];
    arr[0] = -1000001;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    sort(arr, arr + N + 1);
    int l = 0, r = arr[N], ans = 0;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int last = 0;
        int cnt = 0;
        for (int i = 1; i <= N; ++i)
        {
            if (arr[i] - arr[last] >= m)
            {
                last = i;
                cnt += 1;
            }
            if (cnt >= M)
                break;
        }
        if (cnt < M)
            r = m - 1;
        else
        {
            ans = m;
            l = m + 1;
        }
    }
    cout << ans << "\n";
}