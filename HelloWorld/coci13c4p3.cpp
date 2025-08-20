#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[100001];
int c[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int str = -1;
    for (int i = 1; i <= M; ++i)
    {
        int a, b;
        cin >> a >> b;
        if (i == 1)
            str = a;
        adjList[a].push_back({b, i});
        adjList[b].push_back({a, i});
    }
    int l = 1, r = M, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        memset(c, 0, sizeof(c));
        queue<int> q;
        bool poss = true;
        c[str] = 1;
        q.push(str);
        while (!q.empty())
        {
            int cur = q.front();
            q.pop();
            for (auto k : adjList[cur])
            {
                int nxt = k.first, ord = k.second;
                if (ord <= m)
                {
                    if (c[nxt] == c[cur])
                    {
                        poss = false;
                        break;
                    }
                    else if (c[nxt] == 0)
                    {
                        c[nxt] = -c[cur];
                        q.push(nxt);
                    }
                }
            }
            if (!poss)
                break;
        }
        if (poss)
            l = m + 1;
        else
        {
            ans = m;
            r = m - 1;
        }
    }
    cout << ans << endl;
}