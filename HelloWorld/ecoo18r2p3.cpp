#include <bits/stdc++.h>
using namespace std;

bool ss[1000001];

int calc(int x, int a)
{
    int cnt = 0;
    while (x >= a)
    {
        x = (x - (x % a)) / a;
        cnt += x;
    }
    cnt += x;
    return cnt;
}

int binsearch()
{
    return 0;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << calc(18, 2) << "\n";
    for (int i = 2; i <= 1000000 / 2; ++i)
    {
        if (!ss[i])
        {
            for (int j = 2; j <= 100000 / i; ++j)
                ss[i * j] = true;
        }
    }
    for (int zz = 0; zz < 10; ++zz)
    {
        int K, M;
        cin >> K >> M;
    }
}