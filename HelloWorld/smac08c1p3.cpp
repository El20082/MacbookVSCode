#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, D;
    cin >> N >> D;
    queue<long long> dp;
    int fir;
    cin >> fir;
    dp.push(fir);
    map<long long, long long> freq;
    set<long long> que;
    que.insert(fir);
    freq[fir] = 1;
    for (int i = 1; i < N + D; ++i)
    {
        int x;
        cin >> x;
        long long nxt = *que.begin() + x;
        if (que.count(nxt) < 1)
        {
            que.insert(nxt);
            freq[nxt] = 1;
        }
        else
            freq[nxt] += 1;
        dp.push(nxt);
        if (i == N - 1)
        {
            cout << nxt << "\n";
            return 0;
        }
        if (i >= D)
        {
            long long last = dp.front();
            dp.pop();
            freq[last] -= 1;
            if (freq[last] == 0)
                que.erase(last);
        }
    }
}