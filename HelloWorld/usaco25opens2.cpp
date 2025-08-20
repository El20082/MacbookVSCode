#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, pair<int, int>> labels;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, A, B;
    cin >> n >> A >> B;
    queue<int> q;
    for (int i = 1; i <= n; ++i)
    {
        int n, d;
        cin >> n >> d;
        labels[d].first = n;
        labels[d].second = 0;
        q.push(d);
        if (d * 2 == A)
            labels[d].second += 10;
        else if (labels.count(A - d) > 0)
        {
            labels[d].second += 1;
            labels[A - d].second += 1;
        }
        if (A != B)
        {
            if (d * 2 == B)
                labels[d].second += 20;
            else if (labels.count(B - d) > 0)
            {
                labels[d].second += 2;
                labels[B - d].second += 2;
            }
        }
    }
    int ans = 0;
    int ao2 = -1, bo2 = -1;
    while (!q.empty())
    {
        int cur = q.front();
        q.pop();
        int num = labels[cur].first, t = labels[cur].second;
        if (num == 0 || t == 0)
            continue;

        if (t == 3 && labels[A - cur].first > 0 && labels[B - cur].first > 0)
            q.push(cur);
        else if ((t == 1 || t == 3) && labels[A - cur].first > 0)
        {
            labels[cur].second = 1;
            q.push(cur);
        }
        else if ((t == 2 || t == 3) && labels[B - cur].first > 0)
        {
            labels[cur].second = 2;
            q.push(cur);
        }
        else if (t < 10)
            continue;

        if (t == 1 && labels[A - cur].first > 0)
        {
            ans += min(num, labels[A - cur].first);
            labels[cur].first = max((long long)0, num - labels[A - cur].first);
            labels[A - cur].first = max((long long)0, labels[A - cur].first - num);
        }
        else if (t == 2 && labels[B - cur].first > 0)
        {
            ans += min(num, labels[B - cur].first);
            labels[cur].first = max((long long)0, num - labels[B - cur].first);
            labels[B - cur].first = max((long long)0, labels[B - cur].first - num);
        }
        else if (t >= 10)
        {
            if (t == 10)
            {
                ans += num / 2;
                labels[cur].first = 0;
            }
            else if (t == 12)
                ao2 = cur;
            else if (t == 20)
            {
                ans += num / 2;
                labels[cur].first = 0;
            }
            else if (t == 21)
                bo2 = cur;
        }
    }
    if (ao2 != -1 && labels[ao2].first > 1)
        ans += labels[ao2].first / 2;
    if (bo2 != -1 && labels[bo2].first > 1)
        ans += labels[bo2].first / 2;

    cout << ans << "\n";
}
