#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;
    vector<int> adjList[N + 1];
    for (int i = 0; i < N - 1; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    vector <
        int posi[N + 1];
    int nxt[N + 1][N + 1];
    memset(nxt, 0, sizeof(nxt));
    for (int i = 1; i <= N; ++i)
    {
        nxt[i][i] = i;
        posi[i] = i;
    }
    for (int k = 2; k <= N; ++k)
    {
        bool vis[N + 1];
        vis[1] = true;
        queue<pair<int, vector<int>>> que;
        vector<int> et;
        et.push_back(1);
        que.push({1, et});
        while (!que.empty())
        {
            auto x = que.front();
            que.pop();
            if (x.first == k)
            {
                for (int i = 0; i < x.second.size(); ++i)
                {
                    for (int j = i + 1; j < x.second.size(); ++j)
                    {

                        nxt[x.second[i]][x.second[j]] = x.second[i + 1];
                        nxt[x.second[j]][x.second[i]] = x.second[j - 1];
                    }
                }
                break;
            }
            for (int z : adjList[x.first])
            {
                if (!vis[z])
                {
                    vis[z] = true;
                    x.second.push_back(z);
                    que.push({z, x.second});
                    x.second.pop_back();
                }
            }
        }
    }
    for (int i = 0; i < M; ++i)
    {
        int cur;
        cin >> cur;
        set<int> towns;
        for (int j = 1; j <= N; ++j)
        {
            posi[j] = nxt[posi[j]][cur];
            towns.insert(posi[j]);
        }
        cout << towns.size() << endl;
    }
}