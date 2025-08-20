#include <bits/stdc++.h>
using namespace std;

int N, M;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int l = 0, r = 0;
    int arr[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        r += arr[i];
        l = max(l, arr[i]);
    }
    int ans = 0;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int cnt = 1;
        int sum = 0;
        bool poss = true;
        for (int i = 1; i <= N; ++i)
        {
            if (sum + arr[i] > m)
            {
                cnt += 1;
                sum = arr[i];
                if (cnt > M)
                {
                    poss = false;
                    break;
                }
            }
            else
                sum += arr[i];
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