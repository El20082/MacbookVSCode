#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    pair<long, int> coords[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        int x, y;
        cin >> x >> y;
        coords[i] = {x, y};
    }
    long dist[N + 1][N + 1];
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            dist[i][j] = pow(coords[i].first - coords[j].first, 2) + pow(coords[i].second - coords[j].second, 2);
        }
    }
    int str;
    cin >> str;
    long d[N + 1];
    fill(d, d + N + 1, pow(10, 14) + 1);
    d[str] = 0;
    vector<pair<long, int>> pq;
    vector<pair<long, int>> arr;
    for (int i = 1; i <= N; ++i)
    {
        if (i == str)
        {
            pq.push_back({0, i});
        }
        else
        {
            pq.push_back({pow(10, 14) + 1, i});
        }
    }
    while (!pq.empty())
    {
        sort(pq.begin(), pq.end());
        pair<long, int> cur = pq.at(0);
        pq.erase(pq.begin());
        arr.push_back(cur);
        for (int i = 1; i <= N; ++i)
        {
            if (i != cur.second)
            {
                if (d[cur.second] + dist[cur.second][i] < d[i])
                {
                    for (int i = 0; i < pq.size(); ++i)
                    {
                        if (pq.at(i).first == d[i] && pq.at(i).second == i)
                        {
                            pq.erase(pq.begin() + i);
                            break;
                        }
                    }
                    d[i] = d[cur.second] + dist[cur.second][i];
                    pq.push_back({d[i], i});
                }
            }
        }
    }
    cout << endl;
    int q;
    cin >> q;
    sort(arr.begin(), arr.end());
    for (int i = 0; i < q; ++i)
    {
        long num;
        cin >> num;
        auto low = lower_bound(arr.begin(), arr.end(), make_pair(num, INT_MAX));
        int bound = low - arr.begin();
        if (bound - 1 < 0)
            cout << 0 << endl;
        else
            cout << bound << endl;
    }
}