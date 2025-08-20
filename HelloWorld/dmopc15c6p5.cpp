#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    deque<pair<int, int>> maxque;
    deque<pair<int, int>> minque;
    int N, K;
    cin >> N >> K;
    int cur = 0;
    int ans = 0;
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        int cnt = 0;
        while (!maxque.empty() && maxque.back().first <= x)
        {
            cnt = maxque.back().second + 1;
            maxque.pop_back();
        }
        maxque.push_back({x, cnt});
        cnt = 0;
        while (!minque.empty() && minque.back().first >= x)
        {
            cnt = minque.back().second + 1;
            minque.pop_back();
        }
        minque.push_back({x, cnt});
        while (maxque.front().first - minque.front().first > K)
        {
            if (cur == maxque.front().second)
                maxque.pop_front();
            if (cur == minque.front().second)
                minque.pop_front();
            cur++;
        }
        cout << maxque.front().first << " " << minque.front().first << endl;
        cout << maxque.front().second << " " << minque.front().second << endl;
        cout << endl;
        ans += maxque.front().second - minque.front().second + 1;
    }
    cout << ans << endl;
}