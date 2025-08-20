#include <bits/stdc++.h>
using namespace std;

#define int long long

int dist[50001], finw[50001];
vector<int> fwds, bwds;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, L;
    cin >> N >> L;
    queue<int> q;
    vector<tuple<int, int, int>> inp;
    int tot = 0;
    for (int i = 0; i < N; ++i)
    {
        int w, x, d;
        cin >> w >> x >> d;
        inp.push_back({x, w, d});
        tot += w;
    }
    sort(inp.begin(), inp.end());
    for (int i = 0; i < N; ++i)
    {
        int x = get<0>(inp[i]), w = get<1>(inp[i]), d = get<2>(inp[i]);
        if (d == 1)
        {
            dist[i] = L - x;
            fwds.push_back(i);
            q.push(w);
        }
        else
        {
            dist[i] = x;
            q.push(w);
            finw[i] = q.front();
            q.pop();
            bwds.push_back(i);
        }
    }
    for (auto k : fwds)
    {
        finw[k] = q.front();
        q.pop();
    }
    vector<pair<int, int>> v;
    for (int i = 0; i < N; ++i)
    {
        v.push_back({dist[i], finw[i]});
    }
    sort(v.begin(), v.end());
    int sum = 0, fin = -1;
    for (auto k : v)
    {
        if ((sum + k.second) * 2 >= tot)
        {
            fin = k.first;
            break;
        }
        sum += k.second;
    }
    if (fwds.empty())
    {
        cout << 0 << "\n";
        return 0;
    }
    int l = 0, r = 0, ans = 0;
    for (int i = 0; i < fwds.size(); ++i)
    {
        while (l < bwds.size() && L - dist[fwds[i]] > dist[bwds[l]])
            l++;
        if (l >= bwds.size())
            break;
        r = max(l, r);
        while (r + 1 < bwds.size() && dist[bwds[r + 1]] - (L - dist[fwds[i]]) <= 2 * fin)
            r++;
        ans += r - l + 1;
    }
    cout << ans << "\n";
}