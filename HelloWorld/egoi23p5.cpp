#include <bits/stdc++.h>
using namespace std;

int N;
set<int> adjList[1001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i < N; ++i)
    {
        for (int j = 1; j <= i; ++j)
        {
            int x;
            cin >> x;
            if (j <= (i + 1) / 2)
            {
                adjList[i].insert(x);
                adjList[x].insert(i);
            }
        }
    }
    deque<int> ans;
    ans.push_back(0);
    ans.push_back(1);
    for (int i = 2; i < N; ++i)
    {
        if (adjList[i].count(ans.front()) > 0)
            ans.push_front(i);
        else if (adjList[i].count(ans.back()) > 0)
            ans.push_back(i);
        else
        {
            stack<int> remov;
            while (ans.size() >= 1)
            {
                remov.push(ans.front());
                ans.pop_front();
                if (adjList[i].count(remov.top()) > 0 && adjList[i].count(ans.front()) > 0)
                {
                    ans.push_front(i);
                    break;
                }
            }
            while (!remov.empty())
            {
                ans.push_front(remov.top());
                remov.pop();
            }
        }
    }
    while (ans.size() > 1)
    {
        cout << ans.front() << " ";
        ans.pop_front();
    }
    cout << ans.front() << "\n";
}