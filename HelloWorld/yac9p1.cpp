#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int arr[N + 1];
    map<int, int> mp;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        mp[arr[i]] = i;
    }
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        arr[mp[x]] = i;
    }
    int last = -1, cnt = 1;
    for (int i = 1; i <= N; ++i)
    {
        if (last == -1)
            last = arr[i];
        else if (arr[i] != last + 1)
        {
            last = arr[i];
            cnt += 1;
        }
        else
            last += 1;
    }
    cout << cnt << "\n";
}