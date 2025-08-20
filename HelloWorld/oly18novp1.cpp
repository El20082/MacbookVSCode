#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    set<pair<int, int>> s;
    for (int i = 0; i < n; ++i)
    {
        int l, r;
        cin >> l >> r;
        s.insert({r, l});
    }
    int t = 0, ans = 0;
    for (auto k : s)
    {
        if (k.second >= t)
        {
            ans += 1;
            t = k.first;
        }
    }
    cout << ans << "\n";
}