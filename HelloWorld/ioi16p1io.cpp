#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, l, r;
    cin >> N >> l >> r;
    long long sum = 0;
    long long curl = 0;
    pair<long long, long long> arr[N];
    for (int i = 0; i < N; ++i)
    {
        long long nxt;
        cin >> nxt;
        arr[i] = {nxt, i};
    }
    sort(arr, arr + N);
    for (int i = 0; i < N; ++i)
    {
        sum += arr[i].first;
        while (sum > r)
        {
            sum -= arr[curl].first;
            curl += 1;
        }
        if (l <= sum && sum <= r)
        {
            cout << i - curl + 1 << "\n";
            cout << arr[curl].second;
            for (int j = curl + 1; j <= i; ++j)
            {
                cout << " " << arr[j].second;
            }
            cout << "\n";
            return 0;
        }
    }
    cout << 0 << "\n";
}