#include <bits/stdc++.h>
using namespace std;

long long arr[200001];

void recur(int l, int r, long long val)
{
    if (l == r)
        return;
    int mid = l + (r - l) / 2;
    arr[mid] = val;
    cout << l << " " << r << " " << mid << " " << val << "\n";
    if (l <= mid - 1)
        recur(l, mid - 1, val / 3);
    if (mid + 1 <= r)
        recur(mid + 1, r, val / 3 - 1);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    fill(arr, arr + N + 1, 1);
    recur(1, N, (long long)10000000000);
    for (int i = 1; i <= N; ++i)
        cout << arr[i] << " ";
    cout << "\n";
}