#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int>> arr;
    vector<int> nums;
    for (int i = 0; i < n; ++i)
    {
        int a, b;
        cin >> a >> b;
        arr.push_back({a, b});
        nums.push_back(a);
    }
    sort(arr.begin(), arr.end());
    reverse(arr.begin(), arr.end());
    sort(nums.begin(), nums.end());
    int ans = 0;
    int l = 0;
    priority_queue<pair<int, int>> bus;
    for (int k = arr[0].first; k >= 1; --k)
    {
        while (arr[l].first >= k)
        {
            bus.push({arr[l].second, arr[l].first});
            l++;
        }
        if (!bus.empty())
        {
            ans += bus.top().first;
            bus.pop();
        }
    }
    cout << ans << "\n";
}