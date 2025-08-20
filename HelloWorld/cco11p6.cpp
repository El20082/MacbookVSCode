#include <bits/stdc++.h>
using namespace std;

long long gridx[10002][10002];
long long gridy[10002][10002];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m, t;
    cin >> n >> m >> t;
    memset(gridx, -1, sizeof(gridx));
    memset(gridy, -1, sizeof(gridy));
    for (int i = 0; i < t; ++i)
    {
        int a, b;
        cin >> a >> b;
        gridx[a][b] = 0;
        gridy[a][b] = 0;
    }
    long long ans = 0;
    for (int i = n + 1; i >= 1; --i)
    {
        for (int j = m + 1; j >= 1; --j)
        {
            if (i == n + 1 || j == m + 1)
            {
                gridx[i][j] = 0;
                gridy[i][j] = 0;
            }
            else
            {
                if (gridx[i][j] == -1)
                    gridx[i][j] = gridx[i + 1][j] + 1;
                if (gridy[i][j] == -1)
                    gridy[i][j] = gridy[i][j + 1] + 1;
                ans = max(ans, min(gridx[i][j] * gridy[i][j]);
            }
        }
    }
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            cout << gridx[i][j] << " ";
        }
        cout << "\n";
    }
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            cout << gridy[i][j] << " ";
        }
        cout << "\n";
    }
    cout << ans << "\n";
}