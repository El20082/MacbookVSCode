#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    bool sieves[(int)(5 * 1e6)];
    fill(sieves, sieves + (int)(5 * 1e6), true);
    for (int i = 2; i <= 5 * 1e6 / 2; ++i)
    {
        if (sieves[i])
        {
            for (int j = 2; j <= 5 * 1e6 / i; ++j)
                sieves[i * j] = false;
        }
    }
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        long N;
        cin >> N;
        set<tuple<long, char>> arr;
        for (long j = 0; j < N; ++j)
        {
            long nxt;
            cin >> nxt;
            if (sieves[nxt])
                arr.insert({1, 'J'});
            else if (nxt % 4 == 0)
                arr.insert({nxt / 2, 'N'});
            else if (nxt % 4 == 2)
                arr.insert({nxt / 2, 'J'});
            else
            {
                for (int i = 1; i < N / 4; ++i)
                {
                    if (sieves[nxt - 4 * i])
                        arr.insert({i * 2 + 1, 'J'});
                }
            }
        }
        if (get<1>(*arr.begin()) == 'N')
            cout << "Farmer Nhoj" << endl;
        else
            cout << "Farmer John" << endl;
    }
}