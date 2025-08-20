#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    vector<int> cows;
    for (int i = 0; i < N; ++i)
    {
        int c;
        cin >> c;
        cows.push_back(c);
    }
    sort(cows.begin(), cows.end());
    reverse(cows.begin(), cows.end());
    vector<int> troughs;
    for (int i = 0; i < M; ++i)
    {
        int t;
        cin >> t;
        troughs.push_back(t);
    }
    sort(troughs.begin(), troughs.end());
    reverse(troughs.begin(), troughs.end());
    int l = 1, r = N, ans = -1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        int cur = 0;
        priority_queue<int> left;
        bool poss = true;
        for (auto k : troughs)
        {
            while (cur < N && cows[cur] >= k)
            {
                left.push(cows[cur]);
                cur += 1;
            }
            for (int i = 0; i < m; ++i)
            {
                if (left.empty())
                    break;
                int nxt = left.top();
                if (nxt > k + K)
                {
                    poss = false;
                    break;
                }
                else
                    left.pop();
            }
        }
        if (!left.empty())
            poss = false;
        if (poss)
        {
            ans = m;
            r = m - 1;
        }
        else
            l = m + 1;
    }
    cout << ans << "\n";
}