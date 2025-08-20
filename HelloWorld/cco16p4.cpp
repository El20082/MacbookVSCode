#include <bits/stdc++.h>
using namespace std;

int num[1048576];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, G;
    cin >> N >> G;
    for (int zz = 0; zz < G; ++zz)
    {
        int cur[N + 1][N + 1];
        for (int i = 1; i <= N; ++i)
        {
            string s;
            cin >> s;
            for (int j = 1; j <= N; ++j)
            {
                if (s[j - 1] == 'R')
                    cur[i][j] = 1;
                else
                    cur[i][j] = 0;
            }
        }
        for (int i = 1; i < N; ++i)
        {
            for (int j = 1; j < N; ++j)
            {
                if (cur[i][j] != 0)
                {
                    cur[i][j] = 1;
                    cur[i + 1][j] ^= 1;
                    cur[i][j + 1] ^= 1;
                    cur[i + 1][j + 1] ^= 1;
                }
            }
        }
        int pow = 1, st = 0;
        for (int i = 1; i <= N; ++i)
        {
            if (cur[i][N] == 1)
                st += pow;
            pow *= 2;
        }
        for (int i = 1; i < N; ++i)
        {
            if (cur[N][i] == 1)
                st += pow;
            pow *= 2;
        }
        num[st] += 1;
    }
    int ans = 0;
    for (int i = 0; i <= pow(2, 2 * N) - 1; ++i)
        if (num[i] >= 2)
        {
            cout << i << "\n";
            ans += (num[i] * (num[i] - 1)) / 2;
        }
    cout << ans << "\n";
}