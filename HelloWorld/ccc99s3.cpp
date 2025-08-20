#include <bits/stdc++.h>
using namespace std;

char grid[244][244];

void build(int n, int x, int y)
{
    if (n == 1)
    {
        grid[x][y] = '*';
        grid[x][y + 1] = '*';
        grid[x][y + 2] = '*';
        grid[x + 1][y] = '*';
        grid[x + 1][y + 1] = ' ';
        grid[x + 1][y + 2] = '*';
        grid[x + 2][y] = '*';
        grid[x + 2][y + 1] = '*';
        grid[x + 2][y + 2] = '*';
    }
    else
    {
        int nxt = pow(3, n - 1);
        build(n - 1, x, y);
        build(n - 1, x, y + nxt);
        build(n - 1, x, y + nxt * 2);
        build(n - 1, x + nxt, y);
        for (int i = x + nxt; i < x + nxt * 2; ++i)
            for (int j = y + nxt; j < y + nxt * 2; ++j)
                grid[i][j] = ' ';
        build(n - 1, x + nxt, y + nxt * 2);
        build(n - 1, x + nxt * 2, y);
        build(n - 1, x + nxt * 2, y + nxt);
        build(n - 1, x + nxt * 2, y + nxt * 2);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    build(5, 1, 1);
    for (int z = 0; z < T; ++z)
    {
        int N;
        cin >> N;
        int b, t;
        cin >> b >> t;
        b = pow(3, N) - b + 1;
        t = pow(3, N) - t + 1;
        int l, r;
        cin >> l >> r;
        for (int i = t; i <= b; ++i)
        {
            cout << grid[i][l];
            for (int j = l + 1; j <= r; ++j)
                cout << " " << grid[i][j];
            cout << "\n";
        }
        cout << "\n";
    }
}