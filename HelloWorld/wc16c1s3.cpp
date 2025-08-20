#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, T;
    cin >> N >> M >> T;
    set<pair<int, int>> nums;
    for (int i = 0; i < N; ++i)
    {
        int p, c;
        cin >> p >> c;
        nums.insert({p, c});
    }
    int ans = 0;
    int cnt = 0;
    priority_queue<int> pq;
    for (auto k : nums)
    {
        if (k.first * 2 >= M)
            break;
        pq.push(-k.second);
        cnt += k.second;
        while (pq.size() > (M - k.first * 2) / T) {
            cnt += pq.top();
            pq.pop();
        }
        ans = max(ans, cnt);
    }
    cout << ans << "\n";
}