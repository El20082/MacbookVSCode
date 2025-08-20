#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    multiset<int> arr[N + 1];
    map<int, set<int>> mp;
    for (int i = 0; i < Q; ++i)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            int a, b;
            cin >> a >> b;
            arr[b].insert(a);
            mp[a].insert(b);
        }
        else if (cmd == 2)
        {
            int x;
            cin >> x;
            int cnt = 0;
            for (auto k : arr[x])
            {
                if (cnt == 0)
                {
                    cout << k;
                    cnt += 1;
                }
                else
                    cout << " " << k;
            }
            cout << "\n";
        }
        else
        {
            int x;
            cin >> x;
            int cnt = 0;
            for (auto k : mp[x])
            {
                if (cnt == 0)
                {
                    cout << k;
                    cnt += 1;
                }
                else
                    cout << " " << k;
            }
            cout << "\n";
        }
    }
}