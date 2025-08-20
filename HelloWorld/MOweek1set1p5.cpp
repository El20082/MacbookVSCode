#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    set<int> nums;
    for (int i = 1; i <= 100; ++i)
        nums.insert(i);
    long cur = 51;
    nums.erase(nums.find(1));
    cout << 1;
    while (cur != 1)
    {
        nums.erase(nums.find(cur));
        cout << " " << cur;
        if (cur % 2 == 0)
            cur = (102 - cur) / 2;
        else
            cur = (cur + 101) / 2;
    }
    cout << endl;
    cur = 50;
    nums.erase(nums.find(2));
    cout << 2;
    while (cur != 2)
    {
        nums.erase(nums.find(cur));
        cout << " " << cur;
        if (cur % 2 == 0)
            cur = (102 - cur) / 2;
        else
            cur = (cur + 101) / 2;
    }
    cout << endl;
    cur = 49;
    nums.erase(nums.find(4));
    cout << 4;
    while (cur != 4)
    {
        nums.erase(nums.find(cur));
        cout << " " << cur;
        if (cur % 2 == 0)
            cur = (102 - cur) / 2;
        else
            cur = (cur + 101) / 2;
    }
    cout << endl;
    for (int k : nums)
        cout << "left " << k << endl;
    cout << endl;
}