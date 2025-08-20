#include <bits/stdc++.h>
using namespace std;

int ans[500001];

map<int, int> sss;

map<int, set<int>> add;
map<int, set<int>> del;

set<int> poi;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    for (int i = 0; i < N; ++i)
    {
        int l, r, s;
        cin >> l >> r >> s;
        add[l].insert(-s);
        del[r + 1].insert(-s);
        poi.insert(l - 1);
        poi.insert(l);
        poi.insert(r);
        poi.insert(r + 1);
        sss[s] = i;
    }
    poi.insert(K);
    int last = 0;
    set<int> cur;
    for (auto k : poi)
    {
        if (add.count(k) > 0)
            cur.insert(add[k].begin(), add[k].end());
        if (del.count(k) > 0)
            for (auto x : del[k])
                cur.erase(x);
        if (!cur.empty())
        {
            ans[sss[-*cur.begin()]] += k - last;
        }
        last = k;
    }
    for (int i = 0; i < N; ++i)
        cout << ans[i] << " ";
    cout << "\n";
}