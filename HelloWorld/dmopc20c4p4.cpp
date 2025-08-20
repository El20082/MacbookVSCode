#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    stack<pair<int, int>> stk;
    int cnt = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        stack<pair<int, int>> remov;
        while (!stk.empty() && x > 0)
        {
            x -= 1;
            remov.push(stk.top());
            stk.pop();
        }
        if (x > 0)
        {
        }
        else if (x == 0)
        {
            stk.push({cnt, 1});
            cnt += 1;
        }
        else
        {
            auto nxt = stk.top();
            stk.pop();
            stk.push({nxt.first, nxt.second + 1});
            while (!remov.empty())
            {
                stk.push(remov.top());
                remov.pop();
            }
        }
        cout << stk.size() - x - 1 << "\n";
    }
}