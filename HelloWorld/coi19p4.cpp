#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    stack<int> stk;
    char ans[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        if (stk.empty())
            stk.push(i);
        else
        {
            cout.flush();
            cout << "? " << stk.top() << " " << i << "\n";
            cout.flush();
            int x;
            cin >> x;
            if (x)
            {
                ans[stk.top()] = '(';
                ans[i] = ')';
                stk.pop();
            }
            else
                stk.push(i);
        }
    }
    int store = stk.size();
    for (int i = 1; i <= store / 2; ++i)
    {
        ans[stk.top()] = '(';
        stk.pop();
    }
    while (!stk.empty())
    {
        ans[stk.top()] = ')';
        stk.pop();
    }
    cout << "! ";
    for (int i = 1; i <= N; ++i)
        cout << ans[i];
    cout << "\n";
}