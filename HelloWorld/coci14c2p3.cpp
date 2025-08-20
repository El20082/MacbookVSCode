#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int arr[N];
    int sortd[N];
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        sortd[i] = arr[i];
    }
    sort(sortd, sortd + N);
    map<int, int> vals;
    for (int i = 0; i < N; ++i)
    {
        vals.insert({sortd[i], i / K});
    }
    for (int i = 0; i < N; ++i)
        arr[i] = vals.at(arr[i]);
    int dp[N];
    fill(dp, dp + N, 1);
    for (int i = 0; i < N; ++i)
        cout << arr[i] << " ";
    cout << endl;
    for (int i = 1; i < N; ++i)
    {
        for (int j = 0; j < i; ++j)
        {
            if (arr[j] <= arr[i])
                dp[i] = max(dp[i], dp[j] + 1);
        }
    }
    cout << N - dp[N - 1];
}