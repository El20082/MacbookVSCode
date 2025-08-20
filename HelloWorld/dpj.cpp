#include <bits/stdc++.h>
using namespace std;

int N;
double dp[301][301][301];

double recur(int x, int y, int z)
{
    if (dp[x][y][z] != -1)
        return dp[x][y][z];
    dp[x][y][z] = 1;
    if (x > 0)
        dp[x][y][z] += x * recur(x - 1, y + 1, z) / N;
    if (y > 0)
        dp[x][y][z] += y * recur(x, y - 1, z + 1) / N;
    if (z > 0)
        dp[x][y][z] += z * recur(x, y, z - 1) / N;
    dp[x][y][z] = dp[x][y][z] * N / (x + y + z);
    return dp[x][y][z];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int x = 0, y = 0, z = 0;
    for (int i = 0; i <= 300; ++i)
        for (int j = 0; j <= 300; ++j)
            for (int k = 0; k <= 300; ++k)
                dp[i][j][k] = -1;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt == 1)
            z += 1;
        else if (nxt == 2)
            y += 1;
        else
            x += 1;
    }
    dp[0][0][0] = 0;
    recur(x, y, z);
    cout << fixed << setprecision(11) << dp[x][y][z] << "\n";
}