#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int z = 0; z < T; ++z)
    {
        int N;
        cin >> N;
        int arr[N + 1];
        long long ans = 0;
        long long tot = 0;
        for (int i = 1; i <= N; ++i)
        {
            cin >> arr[i];
            if (i < N / 2)
                ans += arr[i];
            tot += arr[i];
        }
        long long sum = ans;
        for (int i = 1; i < N / 2; ++i)
        {
            sum = sum - arr[N / 2 - i] + arr[N - i + 1];
            ans = max(ans, sum);
        }
        cout << tot - ans << " " << ans << "\n";
    }
}