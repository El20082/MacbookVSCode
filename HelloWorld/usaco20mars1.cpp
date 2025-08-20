#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int l = 0, r = 0, ans = 0;
    vector<pair<int, int>> range;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        range.push_back({a, b});
        r = max(r, b);
    }
    sort(range.begin(), range.end());
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int ind = 0, cur = range[0].first;
        bool poss = true;
        for (int i = 1; i < N; ++i)
        {
            while (ind < range.size() && cur + m > range[ind].second)
                ind++;
            if (ind >= range.size())
            {
                poss = false;
                break;
            }
            cur = max(cur + m, range[ind].first);
        }
        if (poss)
        {
            ans = m;
            l = m + 1;
        }
        else
            r = m - 1;
    }
    cout << ans << "\n";
}