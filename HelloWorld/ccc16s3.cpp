#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N;
    cin >> N;
    stack<long> stk;
    long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        long nxt;
        cin >> nxt;
        while (!stk.empty() && nxt > stk.top())
        {
            stk.pop();
        }
        ans += stk.size();
        if (!stk.empty())
            ans += 1;
        stk.push(nxt);
    }
    cout << ans << endl;
}