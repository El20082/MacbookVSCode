#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    string rec;
    cin >> rec;
    int cnt = 0, pp = 0;
    for (int i = 0; i < N; ++i)
    {
        if (rec[i] == 'P')
        {
            cnt += 1;
            pp += 2;
            if ((i != 0 && rec[i - 1] == 'P') || cnt > K)
            {
                cout << "NO\n";
                return 0;
            }
        }
        else if (rec[i] == 'S')
        {
            cnt += 1;
            pp += 1;
            if (cnt > K)
            {
                cout << "NO\n";
                return 0;
            }
        }
        else
            cnt = 0;
    }
    cout << "YES\n";
    cout << pp << "\n";
}