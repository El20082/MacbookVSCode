#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    vector<pair<int, int>> arr;
    for (int i = 0; i < N; ++i)
    {
        int w, h;
        cin >> w >> h;
        arr.push_back({h, w});
    }
    sort(arr.begin(), arr.end());
    priority_queue<int> pq;
    int cur = 0, h = 0;
    int ans = INT_MAX;
    for (int i = 0; i < K; ++i)
    {
        cur += arr[i].second;
        h = max(h, arr[i].first);
        pq.push(arr[i].second);
    }
    ans = min(ans, cur * h);
    for (int i = K; i < N; ++i)
    {
        int h1 = arr[i].first, w1 = arr[i].second;
        h = max(h, h1);
        pq.push(w1);
        cur += w1;
        cur -= pq.top();
        pq.pop();
        ans = min(ans, cur * h);
    }
    cout << ans << "\n";
}