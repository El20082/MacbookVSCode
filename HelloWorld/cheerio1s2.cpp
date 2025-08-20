#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int a, b, n;
    cin >> n >> a >> b;
    priority_queue<int> pq;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; i + j - 1 <= n; ++j)
        {
            int cur = i * a + j * b;
            if (pq.size() < n)
                pq.push(cur);
            else if (pq.top() >= cur)
            {
                pq.pop();
                pq.push(cur);
            }
        }
    }
    int ans = 0;
    while (!pq.empty())
    {
        ans += pq.top();
        pq.pop();
    }
    cout << ans << "\n";
}