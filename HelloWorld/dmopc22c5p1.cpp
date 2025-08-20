#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N;
    cin >> N;
    if (N <= 3)
        cout << 0 << endl;
    else
    {
        long long maxi = 0;
        for (int i = 1; i <= (N - 2) / 2; ++i)
        {
            long long num = N - 2 * i;
            maxi = max(maxi, ((num - 1) * num / 2) * i);
        }
        cout << maxi << endl;
    }
}