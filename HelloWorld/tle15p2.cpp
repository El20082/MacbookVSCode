#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);

    long N, M, T;
    cin >> M >> N >> T;
    priority_queue<pair<long, long>> pq;
    map<long, long> mins;
    mins.insert({0, M});
    for (int i = 0; i < N; ++i)
    {
        long ari, spd;
        cin >> ari >> spd;
        pq.push(make_pair(-ari, spd));
    }
    bool c = false;
    while (!pq.empty())
    {
        pair<long, long> nxt = pq.top();
        cout << nxt.first << " " << nxt.second << endl;
        pq.pop();
        if ((-nxt.first) - prev(mins.rend())->first >= T)
        {
            cout << prev(mins.rend())->first << endl;
            c = true;
            break;
        }
        else
        {
            auto it = mins.lower_bound(-nxt.first);
            long min = it->first;
            cout << "min " << min << endl;
            if (mins[min] > 1)
                mins[min] -= 1;
            else
                mins.erase(min);
            long cur = max(min, (-nxt.first)) + nxt.second;
            if (mins.count(cur) > 0)
                mins[cur] += 1;
            else
                mins.insert({cur, 1});
        }
    }
    if (!c)
        cout << prev(mins.rend())->first << endl;
}