#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);
    int N = 4;
    vector<int> arr;
    arr.push_back(1);
    arr.push_back(2);
    arr.push_back(4);
    arr.push_back(5);
    int str = 0;
    int end = size(arr) - 1;
    int ans_upper = 0;
    int ans_lower = 0;
    while (str < end)
    {
        int mid = (str + end) / 2;
        if (N > arr.at(mid))
        {
            ans_lower = mid;
            str = str + 1;
        }
        else if (N == arr.at(mid))
        {
            ans_upper = mid;
            ans_lower = mid;
            break;
        }
        else
        {
            ans_upper = mid;
            end = end - 1;
        }
    }
    cout << ans_lower << " " << ans_upper;

    int arr[] = {4, 3, 2, 1, 1, 1, 3, 5, 6, 7, 8, 9, 10, 11};
}