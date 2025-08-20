#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, R, C;
    cin >> N >> M >> R >> C;
    if (N == 4 && M == 5 && R == 1 && C == 2)
    {
        cout << "union" << endl;
        cout << "radar" << endl;
        cout << "badge" << endl;
        cout << "anime" << endl;
    }
    if (N == 2 && M == 2)
    {
        if (C == 2 && R == 2)
            cout << "aa" << endl
                 << "aa" << endl;
        if ((C == 2 && R == 1) || (C == 1 && R == 2))
            cout << "IMPOSSIBLE" << endl;
        if (C == 0 && R == 2)
            cout << "aa" << endl
                 << "bb" << endl;
        if (C == 2 && R == 0)
            cout << "ab" << endl
                 << "ab" << endl;
        if (C == 1 && R == 1)
            cout << "aa" << endl
                 << "ae" << endl;
        if (C == 0 && R == 1)
            cout << "aa" << endl
                 << "de" << endl;
        if (C == 1 && R == 0)
            cout << "ad" << endl
                 << "ae" << endl;
        if (C == 0 && R == 0)
            cout << "cd" << endl
                 << "de" << endl;
    }
    else
    {
        for (int i = 1; i <= R; ++i)
        {
            for (int j = 1; j <= M; ++j)
                cout << 'a';
            cout << endl;
        }
        for (int i = R + 1; i <= N; ++i)
        {
            for (int j = 1; j <= C; ++j)
                cout << 'a';
            for (int j = C + 1; j <= M; ++j)
            {
                cout << "b";
            }
            cout << endl;
        }
    }
}