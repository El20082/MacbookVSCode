#include <bits/stdc++.h>
using namespace std;

long long mod = 1e9 + 7;

long long choose[4001][2001];

long long comp(int n, int k)
{
    if (k == 0)
        return 1;
    if (k == 1)
        return n;
    if (n < k)
        return 0;
    if (choose[n][k] != 0)
        return choose[n][k];
    choose[n][k] = (comp(n - 1, k - 1) + comp(n - 1, k)) % mod;
    return choose[n][k];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= 4000; ++i)
        choose[i][0] = 1;
    cout << comp(2 * N, N) << "\n";
}