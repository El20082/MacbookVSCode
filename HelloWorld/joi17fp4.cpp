#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[100001];
int dist[100001];
priority_queue<tuple<int, int, >> pq;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, S, T, U, V;
    cin >> N >> M >> S >> T >> U >> V;
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({b, c});
        adjList[b].push_back({a, c});
    }
    dist[S] = 0;
    pq.push({
        0,
        1,
    })
}