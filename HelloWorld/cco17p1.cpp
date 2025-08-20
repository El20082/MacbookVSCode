#include <bits/stdc++.h>
using namespace std;

vector<int> vals;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 1; i <= 4500; ++i)
        vals.push_back(i * (i + 1) / 2);
    int K;
    cin >> K;
    int cnt = 0, l = 1;
    vector<pair<int, int>> outp;
    while (K > 0)
    {
        outp.push_back({l, l + 1});
        l += 1;
        auto k = prev(upper_bound(vals.begin(), vals.end(), K));
        int num = k - vals.begin(), kk = *k;
        cnt += num + 2;
        int end = l + num + 1;
        for (int i = l; i < end; ++i)
            outp.push_back({i, i + 1});
        outp.push_back({l, end});
        l = end;
        K -= kk;
    }
    cout << l << " " << outp.size() << "\n";
    for (auto k : outp)
        cout << k.first << " " << k.second << "\n";
}