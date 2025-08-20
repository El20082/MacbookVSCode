#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    if (K < sqrt(N))
        cout << -1 << endl;
    else
    {
        bool first = true;
        while (N > 0)
        {
            if (first && N - K + 1 >= 1)
            {
                cout << N - K + 1;
                first = false;
            }
            else if (N - K + 1 >= 1)
                cout << " " << N - K + 1;
            for (int i = max(1, N - K + 2); i <= N; ++i)
                cout << " " << i;
            N -= K;
        }
    }
}