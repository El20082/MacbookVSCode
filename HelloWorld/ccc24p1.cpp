#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int arr[N / 2];
    for (int i = 0; i < N / 2; ++i)
        cin >> arr[i];
    int cnt = 0;
    for (int i = 0; i < N / 2; ++i)
    {
        int x;
        cin >> x;
        if (arr[i] == x)
            cnt += 1;
    }
    cout << cnt * 2 << "\n";
}