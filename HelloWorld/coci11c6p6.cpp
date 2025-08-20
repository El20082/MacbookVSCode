#include <bits/stdc++.h>
using namespace std;

int no[21];
int mod = 1e9 + 7;

long long exp(int a, int n)
{
    long long ans = 1;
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
    int N, M;
    cin >> N >> M;
    fill(no, no + 21, N);
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        for (int j = 0; j < x; ++j)
        {
            int a;
            cin >> a;
            no[a] -= 1;
        }
    }
    long long ans = exp(2, )
}