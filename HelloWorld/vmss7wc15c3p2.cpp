#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    stack<pair<int, int>> stk;
    long long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        long long cnt = 0;
        long long addback = 0;
        while (!stk.empty() && nxt >= stk.top())
        {
            if (nxt > stk.top())
                stk.pop();
            ans += 1;
        }
        stk.push(nxt);
    }
    cout << ans << "\n";
}