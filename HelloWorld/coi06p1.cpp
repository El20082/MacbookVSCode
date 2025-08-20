#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    stack<pair<int, int>> stk;
    int ans = 0;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        int cnt = 0;
        int addback = 0;
        while (!stk.empty() && stk.top().first <= nxt)
        {
            cnt += stk.top().second;
            if (stk.top().first == nxt)
                addback += stk.top().second;
            stk.pop();
        }
        ans += cnt;
        if (!stk.empty())
        {
            ans += 1;
        }
        stk.push({nxt, addback + 1});
    }
    cout << ans << "\n";
}