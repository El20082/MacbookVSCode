#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<int> adjList[200001];
int in[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int vis = N;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[b].push_back(a);
        in[a] += 1;
    }
    queue<int> q;
    for (int i = 1; i <= N; ++i)
    {
        if (in[i] == 0)
        {
            q.push(i);
            vis -= 1;
        }
    }
    vector<int> output;
    while (!q.empty())
    {
        auto cur = q.front();
        q.pop();
        for (auto k : adjList[cur])
        {
            in[k] -= 1;
            if (in[k] == 0)
            {
                output.push_back(k);
                vis -= 1;
                q.push(k);
            }
        }
    }
    if (vis == 0)
    {
        cout << output.size() << "\n";
        for (auto k : output)
            cout << k << " " << 1 << "\n";
    }
    else
        cout << -1 << "\n";
}