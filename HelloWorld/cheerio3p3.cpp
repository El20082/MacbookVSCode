#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int x = M;
    int min = M;
    for (int i = 2; i <= M - 1; ++i)
    {
        int nxt = i + ceil((double)(N - i) / (2 * i + 1));
        if (min >= nxt && (2 * i + 1) * (nxt - i) <= N)
        {
            x = i;
            min = i + ceil((double)(N - i) / (2 * i + 1));
        }
    }
    cout << min << "\n";
    cout << 1;
    for (int i = 2; i <= x; ++i)
        cout << " " << i;
    for (int i = x + 1; i <= min; ++i)
    {
        cout << " " << (2 * x + 1) * (i - x);
    }
    cout << "\n";
}