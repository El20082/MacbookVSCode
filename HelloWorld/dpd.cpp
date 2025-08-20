#include <bits/stdc++.h>
using namespace std;

long long v[101];
long long w[101];

int main()
{
    int N, W;
    cin >> N >> W;
    long long arr[W + 1];
    long long last[N + 1][W + 1];
    memset(arr, 0, sizeof(arr));
    memset(last, -1, sizeof(last));
    for (int i = 0; i < N; ++i)
    {
        long long a, b;
        cin >> a >> b;
        v[i] = b;
        w[i] = a;
        for (int j = W; j >= 0; --j)
        {
            if (j >= w[i] && arr[j] < arr[j - w[i]] + v[i])
            {
                arr[j] = arr[j - w[i]] + v[i];
                last[i][j] = j - w[i];
            }
            else
                last[i][j] = j;
        }
    }
    long long cnt = 0;
    int cur = W;
    for (int i = N - 1; i >= 0; --i)
    {
        if (cur != last[i][cur])
        {
            cout << i << endl;
            cnt += v[i];
            cur = last[i][cur];
        }
    }
    cout << cnt << endl;
}