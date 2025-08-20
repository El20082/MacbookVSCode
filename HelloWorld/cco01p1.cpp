#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    while (N != 0)
    {
        int arr[N + 1];
        for (int i = 1; i <= N; ++i)
        {
            int a, b;
            cin >> a >> b;
            arr[a] = b;
        }
        bool vis[N + 1];
        fill(vis, vis + N + 1, false);
        long long ans = 1;
        for (int i = 1; i <= N; ++i)
        {
            if (!vis[i])
            {
                vis[i] = true;
                int ori = i, cnt = 1, nxt = arr[i];
                while (ori != nxt)
                {
                    vis[nxt] = true;
                    nxt = arr[nxt];
                    cnt += 1;
                }
                ans = lcm(ans, cnt);
            }
        }
        cout << ans << "\n";
        cin >> N;
    }
}