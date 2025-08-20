#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    stack<pair<int, int>> que;
    cout << 0;
    int fir;
    cin >> fir;
    que.push({1000001, 1});
    que.push({fir, 1});
    for (int zz = 1; zz < N; ++zz)
    {
        int nxt;
        cin >> nxt;
        int cnt = 0;
        auto qt = que.top();
        while (qt.first <= nxt)
        {
            if (qt.first == nxt)
            {
                cnt += qt.second;
                que.pop();
                break;
            }
            que.pop();
            cnt += qt.second;
            if (que.empty())
                break;
            qt = que.top();
        }
        if (que.top().first == 1000001)
        {
            cout << " " << cnt;
        }
        else
        {
            cout << " " << cnt + 1;
        }
        que.push({nxt, cnt + 1});
    }
    cout << "\n";
}