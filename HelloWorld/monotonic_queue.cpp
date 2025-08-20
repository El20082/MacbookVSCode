#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    deque<pair<int, int>> que;
    int k;
    cin >> k;
    int cur = 0;
    for (int i = 2; i <= k; ++i)
    {
        string cmd;
        cin >> cmd;
        if (cmd == "push")
        {
            int x;
            cin >> x;
            int cnt = 0;
            while (!que.empty() && que.back().first <= x)
            {
                cnt = que.back().second + 1;
                que.pop_back();
            }
            que.push_back({x, cnt});
        }
        if (cmd == "pop")
        {
            if (cur == que.front().second)
            {
                que.pop_front();
            }
            cur++;
        }
        if (cmd == "max")
        {
            cout << que.front().first << endl;
        }
    }
}