#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    long long psa[N + 1];
    psa[0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> psa[i];
        psa[i] += psa[i - 1];
    }
    int l = 1, r = N, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        bool poss = false;
        for (int i = m; i <= N; ++i)
        {
            if (psa[i] - psa[i - m] >= M)
            {
                poss = true;
                break;
            }
        }
        if (poss)
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;
    }
    cout << ans << "\n";
}