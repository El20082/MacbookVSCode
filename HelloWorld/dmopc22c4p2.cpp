#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    long ori[N + 1][M + 1];
    long nxt[N + 1][M + 1];
    long long a, b, c, d;
    long long x, y, z, t;
    a = b = c = d = x = y = z = t = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            long cur;
            cin >> cur;
            ori[i][j] = cur;
            if (1 <= i && i <= N / 2)
            {
                if (1 <= j && j <= M / 2)
                    a += cur;
                else if (M - (M / 2) + 1 <= j && j <= M)
                    b += cur;
            }
            else if (N - N / 2 + 1 <= i && i <= N)
            {
                if (1 <= j && j <= M / 2)
                    c += cur;
                else if (M - (M / 2) + 1 <= j && j <= M)
                    d += cur;
            }
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            long cur;
            cin >> cur;
            nxt[i][j] = cur;
            if (1 <= i && i <= N / 2)
            {
                if (1 <= j && j <= M / 2)
                    x += cur;
                else if (M - (M / 2) + 1 <= j && j <= M)
                    y += cur;
            }
            else if (N - N / 2 + 1 <= i && i <= N)
            {
                if (1 <= j && j <= M / 2)
                    z += cur;
                else if (M - (M / 2) + 1 <= j && j <= M)
                    t += cur;
            }
        }
    }
    bool flip1 = true, flip2 = true;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M / 2; ++j)
        {
            if (!(nxt[i][j] == ori[i][M - j + 1] && ori[i][j] == nxt[i][M - j + 1] && !(nxt[i][j] == nxt[i][M - j + 1])))
            {
                flip1 = false;
                break;
            }
        }
        if (!flip1)
            break;
    }
    if (flip1)
    {
        cout << "NO" << endl;
        return 0;
    }
    for (int j = 1; j <= M; ++j)
    {
        for (int i = 1; i <= N / 2; ++i)
        {
            if (!(nxt[i][j] == ori[N - i + 1][j] && ori[i][j] == nxt[N - i + 1][j] && !(nxt[i][j] == nxt[N - i + 1][j])))
            {
                flip2 = false;
                break;
            }
        }
        if (!flip2)
            break;
    }
    if (flip2)
    {
        cout << "NO" << endl;
        return 0;
    }
    if (N % 2 == 1)
    {
        for (int i = 1; i <= M / 2; ++i)
            if (nxt[N / 2 + 1][i] - ori[N / 2 + 1][i] != nxt[N / 2 + 1][M - i + 1] - ori[N / 2 + 1][M - i + 1] && nxt[N / 2 + 1][i] - ori[N / 2 + 1][M - i + 1] != nxt[N / 2 + 1][M - i + 1] - ori[N / 2 + 1][i])
            {
                cout << "NO" << endl;
                return 0;
            }
    }
    if (M % 2 == 1)
    {
        for (int i = 1; i <= N / 2; ++i)
            if (nxt[i][M / 2 + 1] - ori[i][M / 2 + 1] != nxt[N - i + 1][M / 2 + 1] - ori[N - i + 1][M / 2 + 1] && nxt[i][M / 2 + 1] - ori[N - i + 1][M / 2 + 1] != nxt[N - i + 1][M / 2 + 1] - ori[i][M / 2 + 1])
            {
                cout << "NO" << endl;
                return 0;
            }
    }
    if ((x - a) + (t - d) == (z - c) + (y - b) || (y - a) + (z - d) == (t - c) + (x - b) || (z - a) + (y - d) == (x - c) + (t - b) || (t - a) + (y - d) == (z - b) + (x - c))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}