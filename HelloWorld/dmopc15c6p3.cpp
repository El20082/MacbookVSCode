#include <bits/stdc++.h>
using namespace std;
int psa[200002];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    psa[0] = M;
    for (int i = 1; i <= M; ++i)
    {
        int a, b;
        cin >> a >> b;
        psa[a] -= 1;
        psa[b + 1] += 1;
    }
    for (int i = 1; i <= N; ++i)
        psa[i] = psa[i] + psa[i - 1];
    for (int i = 1; i <= N; ++i)
        psa[i] = psa[i] + psa[i - 1];
    int l = 0, r = N, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        bool poss = false;
        for (int i = m; i <= N; ++i)
        {
            if (psa[i] - psa[i - m] >= K)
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