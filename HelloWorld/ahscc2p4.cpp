#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    if (N + 1 < M)
    {
        cout << -1 << "\n";
        return 0;
    }
    int cnt = N;
    for (int i = 1; i < N; ++i)
    {
        if (cnt < N + M)
        {
            cout << i + 1 << " " << cnt + 1 << "\n";
            cnt += 1;
        }
        else
            cout << i + 1 << " " << N + 1 << "\n";
    }
    if (cnt >= N + M)
        cout << N + 1 << " " << N + 2 << "\n";
    else if (cnt + 1 == N + M)
        cout << N + 1 << " " << N + M << "\n";
    else if (cnt + 2 == N + M)
        cout << cnt + 1 << " " << cnt + 2 << "\n";
}