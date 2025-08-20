#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;
    long nums[N + 1];
    fill(nums, nums + N + 1, LONG_MAX);
    nums[1] = 0;
    for (int i = 1; i <= N; ++i)
    {
        long mini = nums[i], maxi = nums[i];
        for (int j = i; j <= N; ++j)
        {
            long nxt;
            cin >> nxt;
            if (i != j)
            {
                if (nums[j] >= mini + nxt)
                {
                    nums[j] = mini + nxt;
                    maxi = max(nums[j], maxi);
                }
                else
                {
                    nums[j] = maxi - nxt;
                    mini = min(nums[j], mini);
                }
            }
        }
    }
    cout << nums[1];
    for (int i = 2; i <= N; ++i)
        cout << " " << nums[i];
    cout << endl;
}