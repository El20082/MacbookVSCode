#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    set<pair<long, long>> adjList[N + 1];
    priority_queue<pair<long, tuple<long, long, long>>> pq;
    for (int i = 0; i < M; ++i)
    {
        long a, b, l, c;
        cin >> a >> b >> l >> c;
        adjList[a].insert({b, l});
        adjList[b].insert({a, l});
        costs[a][b] = c;
        costs[b][a] = c;
        pq.push({c, {a, b, l}});
        sum += c;
    }
    cout << sum << endl;
}