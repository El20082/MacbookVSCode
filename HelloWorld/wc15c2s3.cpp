#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<int> adjList[45679];
int c[45679];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    int ans = 0;
    for (int str = 1; str <= N; ++str)
    {
        if (c[str] == 0)
        {
            int p = 1, n = 0;
            c[str] = 1;
            queue<int> q;
            q.push(str);
            bool bipartite = true;
            while (!q.empty())
            {
                int cur = q.front();
                q.pop();
                for (auto nxt : adjList[cur])
                {
                    if (c[cur] == c[nxt])
                        bipartite = false;
                    else if (c[nxt] == 0)
                    {
                        c[nxt] = -c[cur];
                        if (c[nxt] > 0)
                            p += 1;
                        else
                            n += 1;
                        q.push(nxt);
                    }
                }
            }
            if (!bipartite)
                ans += (p + n) * (p + n);
            else
                ans += p * p + n * n;
        }
    }
    int tot = N * N;
    cout << (double)(ans) / tot << "\n";
}