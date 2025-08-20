#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, K;
    cin >> N >> K;
    vector<pair<int, int>> adjList[N];
    int d[N];
    d[0] = 0;
    for (int i = 0; i < K; ++i)
    {
        int a, b, cost;
        cin >> a >> b >> cost;
        adjList[a].push_back(make_pair(cost, b));
        adjList[b].push_back(make_pair(cost, a));
    }
    for (int i = 1; i < N; ++i)
    {
        d[i] = INT_MAX;
    }
    priority_queue<pair<int, int>> pq;
    for (auto x : adjList[0])
    {
        d[x.second] = min(d[x.second], x.first);
        pq.push(make_pair(d[x.second], x.second));
    }
    while (!pq.empty())
    {
        pair<int, int> cur = pq.top();
        pq.pop();
        for (auto x : adjList[cur.second])
        {
            d[x.second] = min(d[x.second], cur.first + x.first);
            pq.push(make_pair(d[x.second], x.second));
        }
    }
    for (int i = 0; i < N; ++i)
    {
        cout << d[i] << " ";
    }
    cout << endl;
}