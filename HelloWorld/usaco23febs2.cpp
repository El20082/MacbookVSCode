#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long G, N;
    cin >> G >> N;
    tuple<long, long, long> crimes[G];
    vector<long> times;
    for (int i = 0; i < G; ++i)
    {
        long x, y, t;
        cin >> x >> y >> t;
        crimes[i] = {x, y, t};
        times.push_back(t);
    }
    long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        long x, y, t;
        cin >> x >> y >> t;
        long posi = lower_bound(times.begin(), times.end(), t) - times.begin();
        if (posi == 0)
        {
            long long x1 = get<0>(crimes[posi]), y1 = get<1>(crimes[posi]), t1 = get<2>(crimes[posi]);
            if (abs(t1 - t) < ceil(sqrt((x1 - x) * (x1 - x) + (y1 - y) * (y1 - y))))
            {
                ans += 1;
            }
        }
        else if (posi == G)
        {
            long long x1 = get<0>(crimes[G - 1]), y1 = get<1>(crimes[G - 1]), t1 = get<2>(crimes[G - 1]);
            if (abs(t1 - t) < ceil(sqrt((x1 - x) * (x1 - x) + (y1 - y) * (y1 - y))))
            {
                ans += 1;
            }
        }
        else
        {
            long long x1 = get<0>(crimes[posi - 1]), y1 = get<1>(crimes[posi - 1]), t1 = get<2>(crimes[posi - 1]);
            long long x2 = get<0>(crimes[posi]), y2 = get<1>(crimes[posi]), t2 = get<2>(crimes[posi]);
            if (abs(t1 - t) < ceil(sqrt((x1 - x) * (x1 - x) + (y1 - y) * (y1 - y))) || abs(t2 - t) < ceil(sqrt((x2 - x) * (x2 - x) + (y2 - y) * (y2 - y))))
            {
                ans += 1;
            }
        }
    }
    cout << ans << endl;
}