#include <bits/stdc++.h>
using namespace std;

map<int, set<int>> x;
map<int, set<int>> y;
map<tuple<int, int, int>, int> rangex;
map<tuple<int, int, int>, int> rangey;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        x[a].insert(b);
        y[b].insert(a);
    }
    long long ans = 0;
    int M;
    cin >> M;
    int lx = -1, ly = -1;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        if (lx != -1)
        {
            if (a == lx && !x[a].empty())
            {
                int p = min(ly, b), q = max(ly, b);
                rangex[{a, p, q}] += 1;
            }
            else if (!y[b].empty())
            {
                int p = min(lx, a), q = max(lx, a);
                rangey[{b, p, q}] += 1;
            }
        }
        lx = a;
        ly = b;
    }
    for (auto k : rangex)
    {
        int a = get<0>(k.first), p = get<1>(k.first), q = get<2>(k.first);
        auto it = x[a].lower_bound(p);
        auto it2 = x[a].upper_bound(q);
        ans += distance(it, it2) * k.second;
    }
    for (auto k : rangey)
    {
        int b = get<0>(k.first), p = get<1>(k.first), q = get<2>(k.first);
        auto it = y[b].lower_bound(p);
        auto it2 = y[b].upper_bound(q);
        ans += distance(it, it2) * k.second;
    }
    cout << ans << "\n";
}