#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<int> adjList[200001];
int c[200001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, B;
    cin >> N >> M >> B;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    c[1] = 1;
    queue<int> q;
    q.push(1);
    bool bipartite = true;
    while (!q.empty())
    {
        int cur = q.front();
        q.pop();
        for (auto x : adjList[cur])
        {
            if (c[cur] == c[x])
            {
                bipartite = false;
                if (c[cur] == 1 || c[cur] == -1)
                    c[cur] = 2;
                else
                    c[cur] = -1;
            }
            else if (c[x] == 0)
            {
                c[x] = -c[cur];
                q.push(x);
            }
        }
    }
    int k = floor(log2(B));
    if (bipartite)
    {
        cout << pow(2, k + 1) - 1 << "\n";
    }
    else
        cout << pow(2, k) - 1 << "\n";
    for (int i = 1; i <= N; ++i)
    {
        if (c[i] == -1)
            cout << pow(2, k) << " ";
        else if (c[i] == 1)
            cout << pow(2, k) - 1 << " ";
        else
            cout << 0 << " ";
    }
    cout << "\n";
}