#include <bits/stdc++.h>
using namespace std;

long long N;
vector<long long> adjList[500001];
long long cost[500001];
pair<long long, long long> a[500001];

void recur(long long v, long long last)
{
    long long notremove = 0;
    long long remve = cost[v];
    vector<pair<long long, long long>> keep;
    for (auto k : adjList[v])
    {
        if (k != last)
        {
            recur(k, v);

            keep.push_back({-a[k].first, a[k].second});
        }
    }
    sort(keep.begin(), keep.end());
    long long cnt = 2;
    if (v == 1 && last == -1)
        cnt += 1;
    for (int i = 0; i < min((long long)keep.size(), cnt); ++i)
    {
        notremove += keep[i].second;
        remve += -keep[i].first;
    }
    for (int i = cnt; i < keep.size(); ++i)
    {
        notremove += -keep[i].first;
        remve += -keep[i].first;
    }
    cout << v << " " << remve << " " << notremove << "\n";
    a[v] = {remve, notremove};
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 2; i <= N; ++i)
        cin >> cost[i];
    for (int i = 0; i < N - 1; ++i)
    {
        long long a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    recur(1, -1);
    cout << a[1].second << "\n";
}