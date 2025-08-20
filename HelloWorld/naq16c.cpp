#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int items[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> items[i];
    set<pair<int, int>> adjList[N + 1];
    int m;
    cin >> m;
    for (int i = 0; i < m; ++i)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adjList[a].insert({d, b});
        adjList[b].insert({d, a});
    }
    priority_queue<tuple<int, int, int>> que;
    que.push({0, items[1], 1});
    long mind[N + 1];
    fill(mind, mind + N + 1, LONG_MAX);
    mind[1] = 0;
    long maxitem = -1;
    while (!que.empty())
    {
        auto cur = que.top();
        que.pop();
        long d = -get<0>(cur), item = get<1>(cur), pos = get<2>(cur);
        if (d > mind[pos])
            continue;
        if (pos == N)
        {
            if (d < mind[pos])
            {
                mind[pos] = d;
                maxitem = item;
            }
            else
                maxitem = max(maxitem, item);
        }
        else
        {
            for (auto x : adjList[pos])
            {
                if (mind[x.second] >= d + x.first)
                {
                    mind[x.second] = d + x.first;
                    que.push({-(d + x.first), item + items[x.second], x.second});
                }
            }
        }
    }
    if (maxitem == -1)
        cout << "impossible" << endl;
    else
        cout << mind[N] << " " << maxitem << endl;
}
