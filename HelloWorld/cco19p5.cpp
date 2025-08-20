#include <bits/stdc++.h>
using namespace std;
int N, M;
set<int> adjList[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].insert(b);
    }
    long long ans = 0;
    for (int i = 1; i < N; ++i)
    {
        ans += adjList[i].size();
        int nxt = *adjList[i].begin();
        adjList[i].erase(nxt);
        if (adjList[i].size() > adjList[nxt].size())
            swap(adjList[i], adjList[nxt]);
        adjList[nxt].insert(adjList[i].begin(), adjList[i].end());
    }
    cout << ans << "\n";
}