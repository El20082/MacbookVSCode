#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, K, M;
    cin >> N >> K >> M;
    long long l = 1, r = N / M, ans = 1;
    while (l <= r)
    {
        long long m = l + (r - l) / 2;
        long long cpyN = N;
        long long last = 0;
        while (cpyN > 0)
        {
            int i = cpyN / m;
            if (i <= M)
                break;
            last += cpyN / i - m + 1;
            cpyN -= (cpyN / i - m + 1) * i;
        }
        if (last + ceil((double)cpyN / M) <= K)
        {
            ans = m;
            l = m + 1;
        }
        else
            r = m - 1;
    }
    cout << ans << "\n";
}