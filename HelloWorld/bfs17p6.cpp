#include <bits/stdc++.h>
using namespace std;

#define int long long

int r, c;
int BIT[5001][5001];
vector<int> use[5001][5001];
vector<tuple<int, int, int, int>> v;

void update(int x, int y, int val)
{
    for (int i = x; i <= r; i += i & -i)
        for (int j = y; j <= c; j += j & -j)
        {
            if (val > BIT[i][j])
            {
                BIT[i][j] = val;
                use[i][j].insert(use[x][y].begin(), use[x][y].end());
            }
            BIT[i][j] = max(BIT[i][j], val);
        }
}

int query(int x, int y)
{
    int sum = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j)
            sum = max(BIT[i][j], sum);
    return sum;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int ch = 0;
    for (int i = 0; i < N; ++i)
    {
        int l, w, h, p;
        cin >> l >> w >> h >> p;
        r = max(r, l);
        c = max(c, w);
        v.push_back({h, l, w, p});
    }
    sort(v.begin(), v.end());
    for (auto k : v)
    {
        int l = get<1>(k), w = get<2>(k), p = get<3>(k);
        update(l, w, query(l, w) + p);
    }
    cout << query(r, c) << "\n";
}