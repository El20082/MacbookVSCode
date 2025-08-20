#include <bits/stdc++.h>
using namespace std;
/*
int arr[100];
int arr_group[10];

void update_value(int X, int K)
{
    arr_group[X / 10] -= arr[X];
    arr[X] = K;
    arr_group[X / 10] += arr[X];
}
int sum_range(int L, int R)
{
    int sum = 0;
    for (int i = L; i < (L / 10 + 1) * 10; ++i)
        sum += arr[i];
    for (int i = (L / 10 + 1) * 10; i < R / 10; ++i)
        sum += arr_group[i];
    for (int i = R / 10; i <= R; ++i)
        sum += arr[i];
    return sum;
}
*/
long long M = 1000000000;
long long power(long long x, long long y)
{
    long long res = 1;

    while (y > 0)
    {
        if (y % 2 == 1)
            res = (res * x) % M;
        y = y >> 1;

        x = (x * x) % M;
    }
    return res % M;
}

int main()
{
    /*
    for (int i = 0; i < 100; ++i)
    {
        int nxt;
        cin >> nxt;
        arr[i] = nxt;
    }
    */
    /*
    int M;
    cin >> M;
    sort(arr, arr + sizeof(arr) / sizeof(arr[0]));
    for (int R = 0, L = 0; R <= sizeof(arr) / sizeof(arr[0]); ++R)
    {
        while (L < R && arr[L] + arr[R] < M)
            L++;
        if (arr[L] + arr[R] >= M)
        {
            cout << endl
                 << arr[L] << " " << arr[R] << endl;
            return 0;
        }
    }
    */
    /*
    int K;
    cin >> K;
    long ans = 0;
    long cur = 0;
    for (int i = 0; i < K; ++i)
    {
        cur += arr[i];
    }
    ans = cur;
    for (int i = K; i < sizeof(arr) / sizeof(arr[0]) - K; ++i)
    {
        cur = cur + arr[i] - arr[i - K];
        ans = max(ans, cur);
    }
    cout << ans << endl;
    */
    /*
    for (int i = 0; i < 10; ++i)
    {
        for (int ii = 0; ii < 10; ++ii)
        {
            arr_group[i] += arr[i];
        }
    }
    */
}