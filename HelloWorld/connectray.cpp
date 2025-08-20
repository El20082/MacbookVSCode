#include <bits/stdc++.h>
using namespace std;
bool poss[400001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, Q;
    cin >> N >> M >> Q;
    vector<int> adjList[N + 1];
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    queue<int> que;
    que.push(1);
    poss[1] = true;
    while (!que.empty())
    {
        int cur = que.front();
        que.pop();
        for (int x : adjList[cur])
        {
            if (!poss[x])
            {
                poss[x] = 1;
                que.push(x);
            }
        }
    }
    set<int> add_poss;
    for (int i = 0; i < Q; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == '+')
        {
            int a, b;
            cin >> a >> b;
            adjList[a].push_back(b);
            if (poss[a] && !poss[b])
            {
                poss[b] = true;
                add_poss.insert(b);
            }
        }
        else
        {
            if (!add_poss.empty())
            {
                for (int n : add_poss)
                {
                    queue<int> queue;
                    queue.push(n);
                    while (!queue.empty())
                    {
                        int cur = queue.front();
                        queue.pop();
                        for (int x : adjList[cur])
                        {
                            if (!poss[x])
                            {
                                poss[x] = true;
                                queue.push(x);
                            }
                        }
                    }
                }
                add_poss.clear();
            }
            int x;
            cin >> x;
            if (poss[x])
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
}