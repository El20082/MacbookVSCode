#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    long long arr[N];
    long long save[N];
    long long ans = -1;
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        if (i == 0)
            save[i] = arr[i];
        else
            save[i] = save[i - 1] + arr[i];
    }
    long long cur = 0;
    for (int i = 1; i <= K; ++i)
    {
        ans = max(ans, save[i - 1]);
        cur = save[i - 1];
        for (int j = i; j < N + i; ++j)
        {
            cur += arr[(j % N)] - arr[j - i];
            ans = max(ans, cur);
        }
    }
    cout << ans << "\n";
}