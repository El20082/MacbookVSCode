#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[100001];
int deg[100001];
map<int, int> mp;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        deg[b] += 1;
    }
    int cnt = 0;
    queue<int> q;
    for (int i = 1; i <= N; ++i)
    {
        mp[i] = -1;
        if (deg[i] == 0)
            q.push(i);
    }
    while (!q.empty())
    {
        auto k = q.front();
        q.pop();
        mp[k] = cnt;
        cnt += 1;
        for (auto x : adjList[k])
        {
            deg[x]--;
            if (deg[x] == 0)
                q.push(x);
        }
    }
    for (int i = 0; i < K; ++i)
    {
        int a, b;
        cin >> a >> b;
        if (mp[a] == -1 && mp[b] == -1)
            cout << min(a, b) << " " << max(a, b) << "\n";
        else if (mp[a] == -1 || mp[b] == -1)
        {
            if (mp[a] == -1)
                swap(a, b);
            cout << a << " " << b << "\n";
        }
        else
        {
            if (mp[a] > mp[b])
                swap(a, b);
            cout << a << " " << b << "\n";
        }
    }
}