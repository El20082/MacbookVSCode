#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int ori[N + 1];
    int deg[N + 1];
    int root = 0;
    vector<int> adjList[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        int from;
        cin >> from;
        ori[i] = from;
        if (from == -1)
        {
            deg[i] = 0;
            root = i;
        }
        else
        {
            adjList[from].push_back(i);
            deg[i] = deg[from] + 1;
        }
    }
    int goal[N + 1];
    priority_queue<pair<int, int>> pq;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        goal[i] = nxt;
        if (nxt == -1 && root != i)
        {
            cout << -1 << endl;
            return 0;
        }
        if (goal[i] != ori[i])
            pq.push({deg[i], i});
    }
    cout << pq.size() << endl;
    while (!pq.empty())
    {
        pair<int, int> nxt = pq.top();
        pq.pop();
        cout << nxt.second << " " << goal[nxt.second] << endl;
    }
}