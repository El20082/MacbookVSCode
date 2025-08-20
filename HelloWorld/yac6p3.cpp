#include <bits/stdc++.h>
using namespace std;
int ans[31][31][31][31];

int poss(int x, int y, int a, int b)
{
    for (int i = 1; i <= x - a; ++i)
    {
        if (ans[x - i][y][a][b] == 0)
            ans[x - i][y][a][b] = poss(x - i, y, a, b);
        if (ans[x - i][y][a][b] == -1)
        {
            ans[x][y][a][b] == 1;
            return 1;
        }
    }
    for (int i = 1; i <= y - a; ++i)
    {
        if (ans[x][y - i][a][b] == 0)
            ans[x][y - i][a][b] = poss(x, y - i, a, b);
        if (ans[x][y - i][a][b] == -1)
        {
            ans[x][y][a][b] = 1;
            return 1;
        }
    }

    ans[x][y][a][b] = -1;
    return 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M;
    int s;
    cin >> s;
    if (s == 1)
        cout << 1 << endl;
    else
        cout << -1 << endl;
}