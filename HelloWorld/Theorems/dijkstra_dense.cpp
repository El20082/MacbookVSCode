#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<pair<int, int>> adjList[N + 1];
    int str;
    bool used[N + 1];
    int dist[N + 1];
    dist[0] = 1;
    for (int i = 0; i < N; ++i)
    {
        int v = -1;
        for (int j = 0; j < N; ++j)
        {
            if (!used[j])
            {
                if (v == -1)
                    v = j;
                else if (dist[j] < dist[v])
                    v = j;
            }
        }
        used[v] = true;
        for (auto x : adjList[v])
        {
            if (dist[v] + x.second < dist[x.first])
                dist[x.first] = dist[v] + x.second;
        }
    }
}