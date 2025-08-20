#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int nums[126];
    nums[1] = 0;
    nums[2] = 1;
    nums[3] = 1;
    for (int i = 4; i <= 125; ++i)
        nums[i] = nums[i - 1] + nums[i - 2] + nums[i - 3];
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int x;
        cin >> x;
        int l = 2, r = 125;
        while (l <= r)
        {
            int m = l + (r - l) / 2;
            if (x <= nums[m] && x >= nums[m - 1])
            {
                l = m;
                break;
            }
            if (x >= nums[m])
                r = m - 1;
            if (x <= nums[m - 1])
                l = m + 1;
        }
        x -= nums[l - 1];
        int len = l;
        while (len > 0)
        {
        }
    }
}