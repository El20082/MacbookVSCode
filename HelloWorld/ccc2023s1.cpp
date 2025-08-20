#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M, R, C;
    cin >> N >> M >> R >> C;
    if (R == N && C == M)
    {
        for (int i = 1; i <= N; ++i)
        {
            for (int j = 1; j <= M; ++j)
                cout << "a";
            cout << endl;
        }
    }
    else if (R == N)
    {
        if (C % 2 == 0)
        {
            for (int i = 1; i <= M; ++i)
            {
                if (i <= C / 2 || i > M - C / 2)
                    cout << "a";
                else
                    cout << "b";
            }
            cout << endl;
            for (int i = 2; i <= N; ++i)
            {
                for (int j = 1; j <= M; ++j)
                    cout << "a";
                cout << endl;
            }
        }
        else if (M % 2 == 1)
        {
            for (int i = 1; i <= M; ++i)
            {
                if (i < M / 2 + 1 - C / 2 || i > M / 2 + 1 + C / 2)
                    cout << "b";
                else
                    cout << "a";
            }
            cout << endl;
            for (int i = 2; i <= N; ++i)
            {
                for (int j = 1; j <= M; ++j)
                    cout << "a";
                cout << endl;
            }
        }
        else
            cout << "IMPOSSIBLE" << endl;
    }
    else if (C == M)
    {
        if (R % 2 == 0)
        {
            for (int i = 1; i <= N; ++i)
            {
                if (i <= R / 2 || i > N - R / 2)
                    for (int j = 1; j <= M; ++j)
                        cout << "a";
                else
                {
                    cout << "b";
                    for (int j = 2; j <= M; ++j)
                        cout << "a";
                }
                cout << endl;
            }
        }
        else if (N % 2 == 1)
        {
            for (int i = 1; i <= N; ++i)
            {
                if (i < N / 2 + 1 - R / 2 || i > N / 2 + 1 + R / 2)
                {
                    cout << "b";
                    for (int j = 2; j <= M; ++j)
                        cout << "a";
                }
                else
                    for (int j = 1; j <= M; ++j)
                        cout << "a";
                cout << endl;
            }
        }
        else
            cout << "IMPOSSIBLE" << endl;
    }
    else if (R == 0 && C == 0)
    {
        cout << "k";
        for (int i = 2; i <= M; ++i)
            cout << "b";
        cout << endl;
        for (int i = 2; i <= N; ++i)
        {
            cout << "b";
            for (int j = 2; j <= M; ++j)
                cout << "a";
            cout << endl;
        }
    }
    else if (R == 0)
    {
        for (int i = 1; i <= M; ++i)
        {
            if (i <= C)
                cout << "a";
            else
                cout << "k";
        }
        cout << endl;
        for (int i = 2; i <= N; ++i)
        {
            for (int j = 1; j <= M; ++j)
            {
                if (j <= C)
                    cout << "a";
                else
                    cout << "b";
            }
            cout << endl;
        }
    }
    else if (C == 0)
    {
        for (int i = 1; i <= R; ++i)
        {
            for (int j = 1; j <= M; ++j)
                cout << "a";
            cout << endl;
        }
        for (int i = R + 1; i <= N; ++i)
        {
            cout << "k";
            for (int j = 2; j <= M; ++j)
                cout << "b";
            cout << endl;
        }
    }
    else
    {
        for (int i = 1; i <= R; ++i)
        {
            for (int j = 1; j <= M; ++j)
                cout << "a";
            cout << endl;
        }
        for (int i = R + 1; i <= N; ++i)
        {
            for (int j = 1; j <= M; ++j)
            {
                if (j <= C)
                    cout << "a";
                else
                    cout << "b";
            }
            cout << endl;
        }
    }
}