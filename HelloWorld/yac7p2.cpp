#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int N, M;
        cin >> N >> M;
        if (N == 1 || M == 1)
            cout << -1 << endl;
        else
        {
            for (int i = 0; i < N; ++i)
            {
                if (i == 0)
                    cout << 1;
                else
                    cout << N * M - i + 1;
                if (i % 2 == N % 2)
                {
                    for (int j = 1; j <= M - 1; ++j)
                        cout << " " << 1 + i * (M - 1) + j;
                }
                else
                {
                    for (int j = M - 1; j >= 1; --j)
                        cout << " " << 1 + i * (M - 1) + j;
                }
                cout << endl;
            }
        }
    }
}