#include <bits/stdc++.h>
using namespace std;

#define int long long

int mod = 1e6 + 3;

pair<int, int> store[1000001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    multiset<pair<int, int>> todo;
    int ans = 0, cnt = 1;
    for (int i = 0; i < Q; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'A')
        {
            int s1, t1;
            cin >> s1 >> t1;
            int s = (s1 + ans) % mod, t = (t1 + ans) % mod;
            store[cnt] = {s, t};
            cnt += 1;
            todo.insert({s, t});
        }
        else
        {
            int ind1;
            cin >> ind1;
            int ind = (ind1 + ans) % mod;
            todo.erase(todo.find(store[ind]));
        }
        int t = 0;
        for (auto k : todo)
        {
            if (t < k.first)
                t = k.first;
            t += k.second;
        }
        ans = t - 1;
        cout << t - 1 << "\n";
    }
}