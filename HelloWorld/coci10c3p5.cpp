#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    stack<pair<long long, long long>> nums;
    int arr[N];
    long long mmax[N];
    long long mmin[N];
    fill(mmax, mmax + N, 1);
    fill(mmin, mmin + N, 1);
    for (int i = 0; i < N; ++i)
        cin >> arr[i];
    for (int i = 0; i < N; ++i)
    {
        long long cur = 0;
        while (nums.size() > 0 && nums.top().first <= arr[i])
        {
            auto x = nums.top();
            cur += x.second;
            nums.pop();
        }
        mmax[i] *= cur + 1;
        nums.push({arr[i], cur + 1});
    }
    nums = {};
    for (int i = 0; i < N; ++i)
    {
        long long cur = 0;
        while (nums.size() > 0 && nums.top().first >= arr[i])
        {
            auto x = nums.top();
            cur += x.second;
            nums.pop();
        }
        mmin[i] *= cur + 1;
        nums.push({arr[i], cur + 1});
    }
    nums = {};
    for (int i = N - 1; i >= 0; --i)
    {
        long long cur = 0;
        while (nums.size() > 0 && nums.top().first < arr[i])
        {
            auto x = nums.top();
            cur += x.second;
            nums.pop();
        }
        mmax[i] *= cur + 1;
        nums.push({arr[i], cur + 1});
    }
    nums = {};
    for (int i = N - 1; i >= 0; --i)
    {
        long long cur = 0;
        while (nums.size() > 0 && nums.top().first > arr[i])
        {
            auto x = nums.top();
            cur += x.second;
            nums.pop();
        }
        mmin[i] *= cur + 1;
        nums.push({arr[i], cur + 1});
    }
    long long ans = 0;
    for (int i = 0; i < N; ++i)
    {
        ans += (mmax[i] - mmin[i]) * arr[i];
    }
    cout << ans << "\n";
}