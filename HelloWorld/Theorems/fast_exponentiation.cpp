#include <bits/stdc++.h>
using namespace std;
int mod = 1e9 + 7;

int exp(int a, int n)
{
    int ans = 1;
    while (n > 0)
    {
        if (n & 1)
            ans = (ans * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    double base;
    int N = 0;
    cin >> base >> N;
    double ans = 1;
    while (N > 0)
    {
        if ((N & 1))
            ans *= base;
        base *= base;
        N >>= 1;
    }
    cout << ans;
}