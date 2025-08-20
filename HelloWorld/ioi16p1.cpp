#include <bits/stdc++.h>
using namespace std;

int find_subset(int l, int u, int w[], int n, int result[])
{
    long long sum = 0;
    long long curl = 0;
    pair<long long, long long> arr[n];
    for (int i = 0; i < n; ++i)
        arr[i] = {w[i], i};
    sort(arr, arr + n);
    for (int i = 0; i < n; ++i)
    {
        sum += arr[i].first;
        while (sum > u)
        {
            sum -= arr[curl].first;
            curl += 1;
        }
        if (l <= sum && sum <= u)
        {
            for (int j = curl; j <= i; ++j)
                result[j - curl] = arr[j].second;
            return;
        }
    }
    return 0;
}