#include <bits/stdc++.h>
using namespace std;

int sum[5000001];
int psa[51][51];
const int pp = 1000 * 50 * 50;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
        {
            int x;
            cin >> x;
            psa[i][j] = psa[i][j - 1] + psa[i - 1][j] - psa[i - 1][j - 1] + x;
        }
    long long ans = 0;
    for (int i = 1; i <= N - 1; ++i)
    {
        for (int j = 1; j <= N - 1; ++j)
        {
            // one dr corner at point i, j, the other lu corner at point i + 1, j + 1.
            memset(sum, 0, sizeof(sum));
            for (int p = 1; p <= i; ++p)
                for (int q = 1; q <= j; ++q)
                    sum[psa[i][j] - psa[p - 1][j] - psa[i][q - 1] + psa[p - 1][q - 1] + pp] += 1;
            for (int p = i + 1; p <= N; ++p)
                for (int q = j + 1; q <= N; ++q)
                    ans += sum[psa[p][q] - psa[p][j - 1] - psa[i - 1][q] + psa[i - 1][j - 1] + pp];
        }
    }
    for (int i = N; i >= 2; --i)
    {
        for (int j = 1; j <= N - 1; ++j)
        {
            // from (i, 1) to (N, j)
            // one dr corner at point i, j, the other lu corner at point i + 1, j + 1.
            memset(sum, 0, sizeof(sum));
            for (int p = N; p >= i; --p)
                for (int q = 1; q <= j; ++q)
                    sum[psa[p][j] - psa[i - 1][j] - psa[i][q - 1] + psa[i - 1][q - 1] + pp] += 1;
            for (int p = i - 1; p >= 1; --p)
                for (int q = j + 1; q <= N; ++q)
                    ans += sum[psa[i][q] - psa[p - 1][q] - psa[i][j - 1] + psa[p - 1][j - 1] + pp];
        }
    }
    cout << ans << "\n";
}