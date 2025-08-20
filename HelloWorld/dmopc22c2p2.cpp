#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    bool arr[N + 1];
    fill(arr, arr + N + 1, false);
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (arr[nxt])
        {
            cout << -1 << endl;
            return 0;
        }
        arr[nxt] = true;
    }
    cout << 1 << endl;
}
