#include <bits/stdc++.h>
using namespace std;
long long cows[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < N; ++i)
        cin >> cows[i];
    for (int i = 0; i < M; ++i)
    {
        long long h;
        cin >> h;
        long long lower = 0;
        for (int i = 0; i < N; ++i)
        {
            if (lower <= cows[i])
            {
                long long eat = min(cows[i], h) - lower;
                lower = cows[i];
                cows[i] += eat;
            }
            if (lower >= h)
                break;
        }
    }
    for (int i = 0; i < N; ++i)
        cout << cows[i] << "\n";
}