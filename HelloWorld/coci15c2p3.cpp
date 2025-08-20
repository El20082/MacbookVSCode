#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    tuple<int, int, int, int> coords[N + 1];
    vector<pair<int, int>> pq[10001];
    for (int i = 1; i <= N; ++i)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if (x1 > x2)
        {
            swap(x1, x2);
            swap(y1, y2);
        }
        coords[i] = {x1, y1, x2, y2};
        if (x2 == x1)
            pq[x1].push_back({min(y1, y2), i});
        else
        {
            double slope = (y2 - y1) / (x2 - x1);
            for (int j = x1; j <= x2; ++j)
            {
                int cur = slope * j + y1 - slope * x1;
                pq[j].push_back({cur, i});
            }
        }
    }
    unordered_set<int> adjList[N + 1];
    int in_deg[N + 1];
    fill(in_deg, in_deg + N + 1, 0);
    for (int i = 0; i < 10001; ++i)
    {
        if (pq[i].size() > 1)
        {
            sort(pq[i].begin(), pq[i].end());
            for (int j = 0; j < pq[i].size(); ++j)
            {
                int cur = pq[i].at(j).second;
                if (j + 1 < pq[i].size())
                    adjList[cur].insert(pq[i].at(j + 1).second);
            }
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j : adjList[i])
            in_deg[j] += 1;
    }
    deque<int> que;
    bool first = true;
    for (int i = 1; i <= N; ++i)
    {
        if (in_deg[i] == 0)
        {
            if (first)
            {
                cout << i;
                first = false;
            }
            else
                cout << " " << i;
            que.push_back(i);
        }
    }
    while (!que.empty())
    {
        int cur = que.front();
        que.pop_front();
        set<int> cnt;
        for (int i : adjList[cur])
        {
            in_deg[i]--;
            if (in_deg[i] > 0)
                continue;
            cout << " " << i;
            que.push_back(i);
        }
    }
    cout << endl;
}