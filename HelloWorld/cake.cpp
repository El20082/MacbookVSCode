#include <bits/stdc++.h>
using namespace std;
long long psa[5001][5001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    for (int i = 0; i < K; ++i)
    {
        int x, y, X, Y;
        cin >> x >> y >> X >> Y;
        psa[x][y] += 1;
        psa[x][Y + 1] -= 1;
        psa[X + 1][y] -= 1;
        psa[X + 1][Y + 1] += 1;
    }
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= M; ++j)
            psa[i][j] = psa[i][j] + psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1];
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= M; ++j)
            psa[i][j] = psa[i][j] + psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1];
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        cout << psa[c][d] - psa[c][b - 1] - psa[a - 1][d] + psa[a - 1][b - 1] << "\n";
    }
}