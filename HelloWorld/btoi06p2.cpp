#include <bits/stdc++.h>
using namespace std;

map<int, bool> arr;
vector<int> nums;
map<int, int> memo;

long long recur(int x)
{
    if (memo.count(x) > 0)
        return memo[x];
    int bs = 0;
    int l = 0, h = nums.size() - 1;
    while (l <= h)
    {
        int m = l + (h - l) / 2;
        if (nums[m] <= x)
        {
            bs = nums[m];
            l = m + 1;
        }
        else
            h = m - 1;
    }
    memo[x] = recur(x % bs);
    if (!arr[bs])
        memo[x] += 1;
    return memo[x];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long ans = 0, price = 0;
    int N, K;
    cin >> N >> K;
    memo[0] = 0;
    for (int i = 0; i < N; ++i)
    {
        int x;
        bool b;
        cin >> x >> b;
        arr[x] = b;
        nums.push_back(x);
    }
    for (int i = 1; i < K; ++i)
    {
        int x = recur(i);
        if (x > ans)
        {
            ans = x;
            price = i;
        }
    }
    cout << ans << "\n";
    cout << K - price << "\n";
}