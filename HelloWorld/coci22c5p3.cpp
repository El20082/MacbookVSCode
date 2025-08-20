#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, q;
    cin >> n >> q;
    for (int i = 0; i < q; ++i)
    {
        int x;
        cin >> x;
        if (x == 1)
        {
            cout << -1 << "\n";
        }
        else
        {
            int prime = 0;
            if (x % 2 == 0)
                prime = 2;
            while (x % 2 == 0)
            {
                x = x / 2;
            }
            for (int i = 3; i <= sqrt(x); i = i + 2)
            {
                if (x % i == 0)
                    prime = i;
                while (x % i == 0)
                    x = x / i;
            }
            if (x > 2)
                cout << n / x - 1 << "\n";
            else
                cout << n / prime - 1 << "\n";
        }
    }
}