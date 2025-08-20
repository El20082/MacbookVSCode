#include <bits/stdc++.h>
using namespace std;

map<int, int> mp;

int main()
{
    srand(time(NULL));
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N = 6;
    cout << 6 << "\n";
    int grid[N + 1][N + 1];
    int one = 0;
    for (int i = 1; i <= N; ++i)
    {
        grid[1][i] = rand() % 10 + 1;
        cout << grid[1][i] << " ";
        mp[grid[1][i]] += 1;
        if (i == 1)
            one = grid[1][i];
    }
    cout << "\n";
    for (int i = 1; i <= N; ++i)
    {
        grid[i][1] = rand() % 10 + 1;
        if (i != 1)
            mp[grid[i][1]] += 1;
        if (i == 1)
            cout << one << " ";
        else
            cout << grid[i][1] << " ";
    }
    cout << "\n";
    for (int i = 2; i <= N; ++i)
        for (int j = 2; j <= N; ++j)
        {
            grid[i][j] = max(grid[i][j - 1], grid[i - 1][j]);
            mp[grid[i][j]] += 1;
        }
    int ans = 0, col = 0;
    for (auto k : mp)
    {
        if (ans == k.second)
            col = max(col, k.first);
        else if (ans < k.second)
        {
            ans = k.second;
            col = k.first;
        }
    }
    cout << col << " " << ans << "\n";
}