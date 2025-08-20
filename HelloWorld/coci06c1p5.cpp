#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    double dp[(int)pow(2, N)];
    double prob[N];
    fill(dp, dp + (int)pow(2, N), 0);
    dp[0] = 1;
    vector<long> arr[N + 1];
    arr[0].push_back(0);
    for (int i = 1; i < pow(2, N); ++i)
    {
        int cnt = 0;
        for (int j = 0; j < N; ++j)
            if (((i >> j) & 1) == 1)
                cnt++;
        arr[cnt].push_back(i);
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 0; j < N; ++j)
        {
            cin >> prob[j];
            prob[j] = prob[j] / 100;
        }
        for (long k : arr[i])
        {
            for (int j = 0; j < N; ++j)
                if (((k >> j) & 1) == 1)
                {
                    long last = k;
                    last &= ~(1 << j);
                    dp[k] = max(dp[last] * prob[j], dp[k]);
                }
        }
    }
    printf("%.7f", dp[(int)pow(2, N) - 1] * 100);
}