#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    long S;
    cin >> N >> S;
    long arr[N + 1];
    arr[0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        arr[i] = arr[i - 1] + 1;
    }
    long ans[N + 1];
    fill(ans, ans + N + 1, 0);
    for (int i = 1; i <= N; ++i)
    {
        int l = 0, r = min(i, N - i);
        while (l <= r)
        {
            int m = l + (r - l) / 2;
            if (arr[i] - arr[i - m] <= S && arr[i + m] - arr[i] <= S)
            {
                l = m + 1;
            }
            else
                r = m - 1;
        }
    }
}