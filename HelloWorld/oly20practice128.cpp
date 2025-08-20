#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, T, M;
    cin >> N >> T >> M;
    int arr[N + 1];
    fill(arr, arr + N + 1, 0);
    int lower = M - T + 1;
    for (int i = 0; i < M; ++i)
    {
        int x;
        cin >> x;
        arr[x] += 1;
    }
    sort(arr, arr + N + 1);
    auto it = lower_bound(arr, arr + N + 1, lower);
    if (it != arr)
        it--;
    cout << arr + N - it << "\n";
}