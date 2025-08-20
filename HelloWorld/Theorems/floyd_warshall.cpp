#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int fw[N][N];
    path[N][N];
    for (int k = 1; k < N; ++k)
    {
        for (int j = 0; j < N; ++j)
        {
            for (int i = 0; i < N; ++i)
            {
                p[i][j] = p[k][j];
                fw[i][j] = min(fw[i][j], fw[i][k] + fw[j][k]);
            }
        }
    }
}