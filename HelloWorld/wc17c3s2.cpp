#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N;
    cin >> N;
    set<pair<long long, long long>> clips;
    priority_queue<pair<long long, long long>> pq;
    for (int i = 0; i < N; ++i)
    {
        long long a, b;
        cin >> a >> b;

        clips.insert({a, b});
        pq.push({-b, a});
    }
    long long cur = 0;
    long long ans = 0;
    while (!pq.empty())
    {
        auto k = pq.top();
        pq.pop();
        long long y = -k.first, x = k.second;
        if (cur <= x)
        {
            for (auto k : clips)
            {
                if (k.first >= y)
                    break;
                cur = max(k.second, cur);
            }
            ans += 1;
        }
    }
    cout << ans << "\n";
}