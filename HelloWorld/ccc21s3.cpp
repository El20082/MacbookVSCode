#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long cur = 0, last = -INT_MAX;
    tuple<int, int, int> ppl[N];
    vector<pair<int, int>> pos;
    for (int i = 0; i < N; ++i)
    {
        int p, w, d;
        cin >> p >> w >> d;
        ppl[i] = {p, w, d};
        pos.push_back({p - d, w});
        pos.push_back({p + d, w});
        cur += -w;
    }
    sort(pos.begin(), pos.end());
    long long ans = 0, ans1 = 0;
    for (auto k : pos)
    {
        if (cur <= 0 && cur + k.second >= 0)
        {
            ans = k.first;
            ans1 = last;
            break;
        }
        last = k.first;
        cur += k.second;
    }
    long long a = 0, b = 0;
    for (int i = 0; i < N; ++i)
    {
        int p = get<0>(ppl[i]), w = get<1>(ppl[i]), d = get<2>(ppl[i]);
        if (!(p - d <= ans && p + d >= ans))
            a += min(abs(ans - p + d), abs(ans - p - d)) * w;
        if (!(p - d <= last && p + d >= last))
            b += min(abs(last - p + d), abs(last - p - d)) * w;
    }
    cout << min(a, b) << "\n";
}