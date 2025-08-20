#include <bits/stdc++.h>
using namespace std;
#define int long long

int cnt = 0;
int arr[200001];
set<int> pts;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        if (i != 1 && arr[i] < arr[i - 1])
            pts.insert(i);
    }
    if (arr[N] > arr[1])
        pts.insert(1);
    for (int i = 0; i < Q; ++i)
    {
        int ind, val;
        cin >> ind >> val;
        arr[ind] = val;
        int lst = ind - 1, nxt = ind + 1;
        if (lst == 0)
            lst = N;
        if (nxt == N + 1)
            nxt = 1;
        if (arr[lst] <= arr[ind] && pts.count(ind) > 0)
            pts.erase(ind);
        else if (arr[lst] > arr[ind] && pts.count(ind) < 1)
            pts.insert(ind);
        if (arr[ind] <= arr[nxt] && pts.count(nxt) > 0)
            pts.erase(nxt);
        else if (arr[ind] > arr[nxt] && pts.count(nxt) < 1)
            pts.insert(nxt);
        if (pts.size() == 0)
            cout << 0 << "\n";
        else if (pts.size() == 1)
        {
            int c = *pts.begin();
            cout << min(abs(N - c + 1), abs(c - 1)) << "\n";
        }
        else
            cout << -1 << "\n";
    }
}