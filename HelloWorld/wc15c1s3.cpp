#include <bits/stdc++.h>
using namespace std;

int ppl[100001];
vector<pair<int, long long>> adjList[100001];
long long dist2[100001], dist1[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M, K;
    cin >> N >> M >> K;
    for (int i = 1; i <= N; ++i)
        cin >> ppl[i];
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[b].push_back({a, c});
    }
    fill(dist1, dist1 + N + 1, 1e9);
    fill(dist2, dist2 + N + 1, 1e9);
    dist1[1] = 0;
    priority_queue<pair<long long, int>> pq;
    pq.push({0, 1});
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        if (-x.first > dist1[x.second])
            continue;
        for (auto t : adjList[x.second])
        {
            if (dist1[x.second] + t.second >= dist1[t.first])
                continue;
            dist1[t.first] = dist1[x.second] + t.second;
            pq.push({-dist1[t.first], t.first});
        }
    }
    dist2[2] = 0;
    priority_queue<pair<long long, int>> pq1;
    pq1.push({0, 2});
    while (!pq1.empty())
    {
        auto x = pq1.top();
        pq1.pop();
        if (-x.first > dist2[x.second])
            continue;
        for (auto t : adjList[x.second])
        {
            if (dist2[x.second] + t.second >= dist2[t.first])
                continue;
            dist2[t.first] = dist2[x.second] + t.second;
            pq1.push({-dist2[t.first], t.first});
        }
    }
    long long ans = 0;
    vector<pair<long long, int>> diff;
    for (int i = 2; i <= N; ++i)
    {
        if (dist1[i] >= 1e12 && dist2[i] >= 1e12)
        {
            cout << -1 << "\n";
            return 0;
        }
        else if (dist1[i] >= 1e12)
        {
            ans += dist2[i] * ppl[i];
            K -= ppl[i];
            if (K < 0)
            {
                cout << -1 << "\n";
                return 0;
            }
        }
        else if (dist2[i] >= 1e12 || dist1[i] <= dist2[i])
            ans += dist1[i] * ppl[i];
        else
            diff.push_back({dist2[i] - dist1[i], i});
    }
    sort(diff.begin(), diff.end());
    int cur = 0;
    while (K > 0)
    {
        if (K < ppl[diff[cur].second])
        {
            ans += dist2[diff[cur].second] * K;
            ppl[diff[cur].second] -= K;
            break;
        }
        ans += dist2[diff[cur].second] * ppl[diff[cur].second];
        K -= ppl[diff[cur].second];
        if (cur == diff.size() - 1)
            break;
        else
            cur += 1;
    }
    for (int i = cur; i < diff.size(); ++i)
        ans += dist1[diff[i].second] * ppl[diff[i].second];
    cout << ans << "\n";
}