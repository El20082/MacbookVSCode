#include <bits/stdc++.h>
using namespace std;

long long M = (long long)1e9 + 7;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 0; i < 10; ++i)
    {
        int N;
        cin >> N;
        long long arr[2][10001];
        memset(arr, 0, size(arr));
        arr[1][1] = 1;
        for (int j = 2; j <= N; ++j)
        {
            if (j % 2 == 0)
            {
                arr[0][1] = 0;
                for (int k = 2; k <= N; ++k)
                {
                    arr[0][k] = (arr[1][k - 1] + arr[0][k - 1]) % M;
                }
            }
            else
            {
                arr[1][j] = 0;
                for (int k = j - 1; k >= 1; --k)
                {
                    arr[1][k] = (arr[0][k] + arr[1][k + 1]) % M;
                }
            }
        }
        long long ans = 0;
        for (int i = 1; i <= N; ++i)
            ans = (ans + arr[N % 2][i]) % M;
        cout << ans << endl;
    }
}