#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);

    int arr[] = {4, 3, 2, 1, 1, 1, 3, 5, 6, 7, 8, 9, 10, 11};
    int str = 0;
    int end = size(arr) - 1;
    int ans = 0;
    while (end - 1 > str)
    {
        int mid = (end - str) / 3 + str;
        int mid1 = end - (end - str) / 3;
        cout << mid << " " << mid1 << "\n";
        if (arr[mid - 1] > arr[mid] && arr[str] > arr[mid])
        {
            str = mid + 1;
        }
        else
        {
            end = mid;
        }
        if (arr[mid1] < arr[mid + 1] && arr[mid < arr[end]])
        {
            end = min(end, mid - 1);
        }
        else
        {
            str = mid;
        }
    }
    cout << arr[end] << " index: " << end;
}