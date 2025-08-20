#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, M;
    cin >> N >> M;
    if ((N * M) % 2 == 1)
        cout << N * M / 2 + 1 << " " << N * M / 2 << endl;
    else
        cout << N * M - max((N / 2) * M, (M / 2) * N) << " " << max((N / 2) * M, (M / 2) * N) << endl;
}