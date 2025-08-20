#include <bits/stdc++.h>
using namespace std;

int nums[2001];
map<int, int> mm;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        nums[x] += 1;
    }
    for (int i = 1; i <= 2000; ++i)
    {
        for (int j = i; j <= 2000; ++j)
        {
            if (i == j)
            {
                if (nums[i] < 2)
                    continue;
                if (mm.count(i + j) < 1)
                    mm[i + j] = nums[i] / 2;
                else
                    mm[i + j] += nums[i] / 2;
            }
            else
            {
                if (nums[i] != 0 && nums[j] != 0)
                {
                    if (mm.count(i + j) < 1)
                        mm[i + j] = min(nums[i], nums[j]);
                    else
                        mm[i + j] += min(nums[i], nums[j]);
                }
            }
        }
    }
    int len = 0, sum = 0;
    for (auto k : mm)
    {
        if (k.second > len)
        {
            len = k.second;
            sum = 1;
        }
        else if (k.second == len)
            sum += 1;
    }
    cout << len << " " << sum << "\n";
}