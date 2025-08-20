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
        int N;
        cin >> N;
        int cnt = 0;
        for (int j = 0; j < N; ++j)
        {
            int nxt;
            cin >> nxt;
            if (nxt == 1)
                cnt += 1;
        }
        if (cnt % 2 == 1)
            cout << "Josh\n";
        else
            cout << "Mike\n";
    }
}