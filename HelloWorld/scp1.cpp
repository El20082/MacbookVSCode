#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N == 1)
    {
        cout << 1 << " " << 1 << "\n";
        return 0;
    }
    if (N == 3)
    {
        for (int i = 1; i <= 3; ++i)
        {
            int nxt;
            cin >> nxt;
            if (nxt == 3)
            {
                cout << i << " " << i << "\n";
                return 0;
            }
        }
    }
    int fir;
    cin >> fir;
    if (fir == 1)
    {
        cout << 2 << " " << N << "\n";
        return 0;
    }
    for (int i = 2; i <= N - 1; ++i)
    {
        int nxt;
        cin >> nxt;
    }
    int last;
    cin >> last;
    if (last == 1)
        cout << 1 << " " << N - 1 << "\n";
    else
        cout << 1 << " " << N << "\n";
}