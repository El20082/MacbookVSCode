#include <bits/stdc++.h>
using namespace std;
vector<int> adjList[2001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    bool edges[N + 1][N + 1];
    if (N % 2 == 0)
    {
        for (int i = 1; i <= N; ++i)
        {
            for (int j = 1; j <= N; ++j)
            {
                cout << i << " " << j << endl;
                if (i == j || ((i % 2 == 1 && j == i + 1) || (i % 2 == 0 && j == i - 1)))
                    continue;
                adjList[i].push_back(j);
                cout << "in adjlist" << endl;
            }
            fill(edges[i], edges[i] + N + 1, false);
        }
    }
    else
    {
        for (int i = 1; i <= N; ++i)
        {
            for (int j = 1; j <= N; ++j)
            {
                if (i != j)
                    adjList[i].push_back(j);
            }
            fill(edges[i], edges[i] + N + 1, false);
        }
    }
    adjList[1].push_back(2);
    adjList[2].push_back(1);
    vector<int> output;
    int cur = 1;
    int times[N + 1];
    fill(times, times + N + 1, false);
    vector<int> que;
    que.push_back(1);
    while (!que.empty())
    {
        int nxt = que.back();
        cout << nxt << " " << times[nxt] << endl;
        if (times[nxt] < (int)adjList[nxt].size())
        {
            que.push_back(adjList[nxt][times[nxt]]);
            cout << "add " << adjList[nxt][times[nxt]] << endl;
            times[nxt] += 1;
        }
        else
        {
            output.push_back(nxt);
            cout << "output " << nxt << endl;
            que.pop_back();
        }
    }
    for (int k : output)
        cout << k << " ";
    cout << endl;
}