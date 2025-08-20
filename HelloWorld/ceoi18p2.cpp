#include <bits/stdc++.h>
using namespace std;

#define int long long

int arr[200001], pre[200001], req[200001];
vector<int> lis;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, val;
    cin >> n >> val;
    for (int i = 1; i <= n; ++i)
        cin >> arr[i];
    lis.push_back(arr[1]);
    pre[1] = 1;
    req[1] = arr[1];
    for (int i = 2; i <= n; ++i)
    {
        if (arr[i] > lis[lis.size() - 1])
            lis.push_back(arr[i]);
        else
        {
            auto k = lower_bound(lis.begin(), lis.end(), arr[i]) - lis.begin();
            lis[k] = arr[i];
        }
        pre[i] = lis.size();
        req[i] = lis[lis.size() - 1];
    }
    lis.clear();
    lis.push_back(-arr[n]);
    int ans = pre[n];
    if (req[n - 1] - arr[n] + 1 <= val)
        ans = max(ans, pre[n - 1] + 1);
    for (int i = n - 1; i >= 1; --i)
    {
        if (arr[i] < -lis[lis.size() - 1])
            lis.push_back(-arr[i]);
        else
        {
            auto k = lower_bound(lis.begin(), lis.end(), -arr[i]) - lis.begin();
            lis[k] = -arr[i];
        }
        if (i != 1 && req[i - 1] + lis[lis.size() - 1] + 1 <= val)
            ans = max(ans, pre[i - 1] + (long long)lis.size());
    }
    cout << ans << "\n";
}