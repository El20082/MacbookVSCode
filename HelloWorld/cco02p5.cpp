#include <bits/stdc++.h>
using namespace std;

int dsu[751];
int h[751];

int find(int a)
{
    if (dsu[a] == a)
        return a;
    else
        return dsu[a] = find(dsu[a]);
}

double dist(pair<int, int> a, pair<int, int> b)
{
    return sqrt(pow(b.second - a.second, 2) + pow(b.first - a.first, 2));
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    pair<int, int> coord[N + 1];
    pair<int, int> shortest[N + 1][N + 1];
    set<int> roots;
    for (int i = 1; i <= N; ++i)
    {
        int x, y;
        cin >> x >> y;
        coord[i] = {x, y};
        h[i] = 1;
        dsu[i] = i;
        roots.insert(i);
        for (int ii = 1; ii <= N; ++ii)
        {
            shortest[i][ii] = {i, ii};
        }
    }
    int k;
    cin >> k;
    for (int i = 0; i < k; ++i)
    {
        int a, b;
        cin >> a >> b;
        a = find(a);
        b = find(b);
        if (a != b)
        {
            if (h[b] > h[a])
                swap(a, b);
            dsu[b] = a;
            roots.erase(b);
            h[a] += h[b];
            for (auto it = roots.begin(); it != roots.end(); ++it)
            {
                int ii = *it;
                if (ii != a)
                {
                    int x1 = shortest[ii][a].first, y1 = shortest[ii][a].second;
                    int x2 = shortest[ii][b].first, y2 = shortest[ii][b].second;
                    if (dist(coord[x1], coord[y1]) > dist(coord[x2], coord[y2]))
                    {
                        shortest[a][ii].first = x2;
                        shortest[a][ii].second = y2;
                        shortest[ii][a].first = y2;
                        shortest[ii][a].second = x2;
                    }
                    else
                    {
                        shortest[b][ii].first = x1;
                        shortest[b][ii].second = y1;
                        shortest[ii][b].first = y1;
                        shortest[ii][b].second = x1;
                    }
                }
            }
        }
    }
    priority_queue<pair<double, pair<int, int>>> pq;
    for (auto iter = roots.begin(); iter != roots.end(); ++iter)
    {
        for (auto it = next(iter); it != roots.end(); ++it)
        {
            int a = shortest[*iter][*it].first, b = shortest[*iter][*it].second;
            pq.push(make_pair(-dist(coord[a], coord[b]), make_pair(a, b)));
        }
    }
    double ans = 0;
    vector<pair<int, int>> arr;
    while (roots.size() > 1)
    {
        pair<double, pair<int, int>> cur = pq.top();
        pq.pop();
        int a = find(cur.second.first), b = find(cur.second.second);
        if (a != b && roots.count(a) > 0 && roots.count(b) > 0)
        {
            if (h[b] > h[a])
            {
                swap(a, b);
                swap(cur.second.first, cur.second.second);
            }
            dsu[b] = a;
            h[a] += h[b];
            ans += -cur.first;
            arr.push_back(make_pair(cur.second.first, cur.second.second));
            roots.erase(b);
        }
    }
    cout << fixed << setprecision(2) << ans << endl;
    for (int i = 0; i < arr.size(); ++i)
    {
        cout << arr.at(i).first << " " << arr.at(i).second << endl;
    }
}