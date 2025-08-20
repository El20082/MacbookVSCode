#include <bits/stdc++.h>
using namespace std;

#define int long long

int add = 0, sum = 0;
map<int, int> arr;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        arr[x] += 1;
        sum += x;
    }
    int Q;
    cin >> Q;
    for (int zz = 0; zz < Q; ++zz)
    {
        string s;
        cin >> s;
        if (s == "INFLATION")
        {
            int x;
            cin >> x;
            add += x;
            sum += N * x;
        }
        else
        {
            int x, y;
            cin >> x >> y;
            y -= add;
            x -= add;
            sum += (y - x) * arr[x];
            int store = arr[x];
            arr[x] = 0;
            arr[y] += store;
        }
        cout << sum << "\n";
    }
}