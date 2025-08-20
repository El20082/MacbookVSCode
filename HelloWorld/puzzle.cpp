#include <bits/stdc++.h>
using namespace std;

int f[36] = {1, 2, 3, 4, 5, 6, 8, 9, 10, 12, 15, 18, 20, 24, 25, 30, 36, 40, 45, 50, 60, 72, 75, 90, 100, 120, 150, 180, 200, 225, 300, 360, 450, 600, 900, 1800};

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    double sum = 0;
    for (int i = 0; i < 36; ++i)
    {
        for (int j = 0; j < 36; ++j)
        {
            if (gcd(f[i], f[j]) == 1)
            {
                cout << f[i] << " " << f[j] << "\n";
                sum += (double)f[i] / f[j];
            }
        }
    }
    cout << sum << "\n";
}