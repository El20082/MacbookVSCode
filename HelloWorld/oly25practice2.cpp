#include <bits/stdc++.h>
using namespace std;

#define int long long

priority_queue<tuple<int, int, int>> pq; // num, ind, r1/c0

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int atone = 0;
    int c = N + 1, r = N + 1;
    for (int i = 1; i <= N; ++i)
    {
        int a;
        cin >> a;
        if (i != 1)
            pq.push({a, i, 0});
        else
            atone = a;
    }
    for (int i = 1; i <= N; ++i)
    {
        int b;
        cin >> b;
        if (i != 1)
            pq.push({b, i, 1});
    }
    int ans = 0, lcol = 0;
    int lans = 0, last = 0;
    while (!pq.empty())
    {
        auto k = pq.top();
        pq.pop();
        int col = get<0>(k), ind = get<1>(k), cmd = get<2>(k);
        cout << "cur " << col << " " << ind << " " << cmd << "\n";
        int cnt = 1;
        if (cmd == 0 && ind < c)
        {
            cnt += (c - ind) * max((long long)0, r - 2);
            c = ind;
        }
        else if (cmd == 1 && ind < r)
        {
            cnt += (r - ind) * max((long long)0, c - 2);
            r = ind;
        }
        cout << cnt << "\n";
        if (col == last)
            cnt += lans;
        cout << "sum " << cnt << "\n";
        else if (atone == col)
            cnt += 1;
        if (cnt > ans)
        {
            ans = cnt;
            lcol = col;
        }
        lans = cnt;
        last = col;
    }
    cout << lcol << " " << ans << "\n";
}