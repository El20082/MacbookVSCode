#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
int BIT[200001];

vector<pair<int, int>> add[200002];

void update(int a, int val)
{
    while (a <= N)
    {
        BIT[a] = max(BIT[a], val);
        a += a & (-a);
    }
}

int query(int a)
{
    int ans = 0;
    while (a > 0)
    {
        ans = max(ans, BIT[a]);
        a -= a & (-a);
    }
    return ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int x, y;
        cin >> x >> y;
        int l = max((long long)0, i - x - 1), r = min(N + 1, i + y + 1);
        for (auto k : add[i])
            update(k.first, k.second);
        int ans = 1;
        if (l != 0)
            ans += query(l);
        add[r].push_back({i, ans});
    }
    for (auto k : add[N + 1])
        update(k.first, k.second);
    cout << query(N) << "\n";
}