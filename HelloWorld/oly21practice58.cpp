#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    long long K;
    cin >> N >> K;
    int adjList[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> adjList[i];
    int vis[N + 1];
    fill(vis, vis + N + 1, -1);
    vis[1] = 0;
    vector<int> path;
    path.push_back(1);
    int cur = adjList[1], dist = 1;
    while (vis[cur] == -1)
    {
        if (dist == K)
        {
            cout << cur << "\n";
            return 0;
        }
        vis[cur] = dist;
        path.push_back(cur);
        cur = adjList[cur];
        dist += 1;
    }

    long long at = (K - vis[cur]) % (dist - vis[cur]);
    cout << path[vis[cur] + at] << "\n";
}