#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int x, y, z;
    cin >> x >> y >> z;
    int xp = 0, yp = 0, zp = 0;
    for (int i = 1; i <= 6; ++i)
    {
        int a;
        cin >> a;
        xp += a;
        if (a == 100)
            yp += 1;
        if (a > 0)
            zp += 1;
    }
    if (xp >= x && yp >= y && zp >= z)
        cout << "MASTER\n";
    else
        cout << "REJECTED AGAIN\n";
}