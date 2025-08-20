#include <bits/stdc++.h>
using namespace std;

#define int long long

int arr[37];
vector<int> res;
int ans = 0;

void sum1(int n, vector<int> v)
{
    for (int i = 1; i < (1 << n); ++i)
    {
        int sum = 0;
        for (int j = 0; j < n; ++j)
            if (i & (1 << j))
                sum += v[j];
        res.push_back(sum);
    }
}

void sum2(int n, vector<int> v)
{
    for (int i = 1; i < (1 << n); ++i)
    {
        int sum = 0;
        for (int j = 0; j < n; ++j)
            if (i & (1 << j))
                sum += v[j];
        auto l = lower_bound(res.begin(), res.end(), -sum);
        auto r = upper_bound(res.begin(), res.end(), -sum);
        ans += r - l;
    }
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<int> v;
    for (int i = 0; i < n; ++i)
        cin >> arr[i];
    for (int i = n; i < n + m; ++i)
    {
        cin >> arr[i];
        arr[i] = -arr[i];
    }
    for (int i = 0; i < (n + m) / 2; ++i)
        v.push_back(arr[i]);
    sum1((n + m) / 2, v);
    v.clear();
    sort(res.begin(), res.end());
    for (int i = (n + m) / 2; i < n + m; ++i)
        v.push_back(arr[i]);
    sum2(n + m - (int)(n + m) / 2, v);
    cout << ans << "\n";
}
