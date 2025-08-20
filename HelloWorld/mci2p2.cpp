#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int cnt = 0;
    int arr[N / 2];
    for (int i = 0; i < N / 2; ++i)
        cin >> arr[i];
    if (N % 2 == 1)
    {
        int x;
        cin >> x;
    }
    for (int i = N / 2 - 1; i >= 0; --i)
    {
        int x;
        cin >> x;
        if (x != arr[i])
            cnt += 2;
    }
    cout << cnt << endl;
}