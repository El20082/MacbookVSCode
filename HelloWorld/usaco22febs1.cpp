#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int list[N + 1][N + 1];
    set<int> wantedby[N + 1];
    vector<int> adjList[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        bool add = true;
        for (int j = 1; j <= N; ++j)
        {
            cin >> list[i][j];
            if (add)
                wantedby[list[i][j]].insert(i);
            if (list[i][j] == i)
                add = false;
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            if (wantedby[i].count(list[i][j]) > 0)
                adjList[i].insert(list[i][j]);
            if (list[i][j] == i)
                break;
        }
    }
    int ans[N + 1];
    fill(ans, ans + N + 1, -1);
    for (int i = 1; i <= N; ++i)
    {
        if (ans[i] == -1)
        {
            if (adjList[i].empty())
            {
                ans[i] = i;
                continue;
            }
            int nxt = -1;
            for (int j = 1; j <= N; ++j)
            {
                if (ans[adjList[i][j]] != -1)
                {
                    ans[i] = adjList[i][j];
                    nxt = ans[i];
                    break;
                }
            }
            if (nxt == -1)
            {
                ans[i] = i;
                continue;
            }
            while (nxt != i)
            {
                ans[nxt] = adjList[nxt][0];
                nxt = adjList[nxt][0];
            }
        }
    }
}