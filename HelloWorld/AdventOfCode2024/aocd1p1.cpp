#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    vector<int> a;
    vector<int> b;
    for (int i = 0; i < 1000; ++i)
    {
        int x, y;
        cin >> x >> y;
        a.push_back(x);
        b.push_back(y);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    long long ans = 0;
    for (int i = 0; i < 1000; ++i)
    {
        ans += abs(a[i] - b[i]);
    }
    cout << ans << "\n";
}