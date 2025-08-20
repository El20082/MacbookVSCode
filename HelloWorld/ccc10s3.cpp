#include <bits/stdc++.h>
using namespace std;

#define int long long

int x = 1e6;

int k;
vector<int> v;

bool check(int fir, int m)
{
    int l = (v[fir] + m) % x, cnt = k - 1;
    for (int i = fir + 1; i < v.size(); ++i)
    {
        if (min(abs(v[i] - l), x - abs(v[i] - l)) > m)
        {
            cnt -= 1;
            l = (v[i] + m) % x;
            if (cnt < 0)
                return false;
        }
    }
    for (int i = 0; i < fir; ++i)
    {
        if (min(abs(v[i] - l), x - abs(v[i] - l)) > m)
        {
            cnt -= 1;
            l = (v[i] + m) % x;
            if (cnt < 0)
                return false;
        }
    }
    if (cnt < 0)
        return false;
    return true;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int H;
    cin >> H;
    for (int i = 0; i < H; ++i)
    {
        int nxt;
        cin >> nxt;
        v.push_back(nxt);
    }
    sort(v.begin(), v.end());
    cin >> k;
    int l = 0, r = x, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        bool poss = false;
        for (int i = 0; i < H; ++i)
        {
            if (check(i, m))
            {
                poss = true;
                break;
            }
        }
        if (poss)
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;
    }
    cout << ans << "\n";
}