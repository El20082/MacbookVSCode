#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    pair<int, int> arr[N];
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        arr[i] = {10 - x % 10, x};
    }
    sort(arr, arr + N);
    reverse(arr, arr + N);
    cout << arr[0].second;
    for (int i = 1; i < N; ++i)
        cout << " " << arr[i].second;
    cout << "\n";
}