#include <bits/stdc++.h>
using namespace std;

int arr[801][401], psa[801][401];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int ans = 0;
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= M; ++j)
        {
            cin >> arr[i][j];
            psa[i][j] = psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1] + arr[i][j];
        }
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= M; ++j)
            for (int p = i; p <= N; ++p)
                for (int q = j; q <= M; ++q)
                {
                    int b = q + q - j + 1;
                    if (b > M)
                        continue;
                    int g1 = psa[p][q] - psa[i - 1][q] - psa[p][j - 1] + psa[i - 1][j - 1];
                    int g2 = psa[p][b] - psa[p][q] - psa[i - 1][b] + psa[i - 1][q];
                    if (g1 == g2)
                        ans = max(ans, (p - i + 1) * (q - j + 1));
                }
    cout << ans * 2 << "\n";
}