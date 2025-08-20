#include <bits/stdc++.h>
using namespace std;
int arr[2001][2001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N / 5; ++i)
    {
        for (int j = 1; j <= N; ++j)
            arr[i * 5 + 3][j] = 1;
    }
    if (N % 5 == 1)
    {
        for (int i = 0; i < N / 4; ++i)
        {
            arr[N - 2][i * 4 + 2] = 1;
            arr[N - 2][i * 4 + 3] = 1;
        }
        if (N % 4 == 1)
            arr[N][N - 1] = 1;
        if (N % 4 == 2)
        {
            arr[N][N - 1] = 1;
            arr[N][N - 2] = 1;
        }
        else if (N % 4 != 0)
        {

            arr[N - 2][N - 1] = 1;
            arr[N - 2][N - 2] = 1;
        }
    }
    else if (N % 5 == 2)
    {
        for (int j = 1; j <= N; ++j)
            arr[N][j] = 1;
    }
    else if (N % 5 != 0)
    {
        for (int j = 1; j <= N; ++j)
            arr[N / 5 * 5 + 3][j] = 1;
    }
    for (int i = 1; i <= N; ++i)
    {
        cout << arr[i][1];
        for (int j = 2; j <= N; ++j)
            cout << " " << arr[i][j];
        cout << "\n";
    }
}