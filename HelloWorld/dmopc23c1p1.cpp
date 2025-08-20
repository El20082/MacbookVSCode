#include <bits/stdc++.h>
using namespace std;
int arr[2001][2001];
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    for (int i = 0; i < K; ++i)
        arr[i + 1][i + 1] = N * N - i;
    int nxt = 1;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = N; j >= 1; --j)
        {
            if (arr[i][j] == 0)
            {
                arr[i][j] = nxt;
                nxt += 1;
            }
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        cout << arr[i][1];
        for (int j = 2; j <= N; ++j)
            cout << " " << arr[i][j];
        cout << "\n";
    }
}