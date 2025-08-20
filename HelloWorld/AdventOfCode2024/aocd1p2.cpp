#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    map<int, int> a;
    map<int, int> b;
    for (int i = 0; i < 1000; ++i)
    {
        int x, y;
        cin >> x >> y;
        if (a.count(x) < 1)
            a[x] = 0;
        if (b.count(y) < 1)
            b[y] = 0;
        a[x] += 1;
        b[y] += 1;
    }
    long long ans = 0;
    for (auto k : a)
    {
        ans += k.first * k.second * b[k.first];
    }
    cout << ans << "\n";
}