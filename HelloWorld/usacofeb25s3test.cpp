#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    srand(time(NULL));

    int a = rand() % 10, b = a * (rand() % 10);
    cout << a << " " << b << "\n";
    int cnt = 0;
    for (int i = 0; i < 10; ++i)
    {
        int num = rand() % 20;
        cnt += num;
        if (i % 2 == 0)
            b += num * a;
        else
            a += num * b;
    }
    cout << a << " " << b << "\n";
    cout << cnt << "\n";
}