#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        int N;
        cin >> N;
        priority_queue<pair<int, int>> pq;
        for (int i = 1; i <= N; ++i)
        {
            int x;
            cin >> x;
            pq.push({x, -i}); // val, ind
        }
        int l = 0, r = 0;
        int cl1 = 0, cl2 = 0; // 2 is bigger
        bool used = false;
        int addl, addr;
        vector<int> s;
        while (!pq.empty())
        {
            auto k = pq.top();
            pq.pop();
            cout << "cur " << k.first << " " << k.second << "\n";
            cout << l << " " << r << "\n";
            int val = k.first, i = -k.second;
            if (used && addl <= i && i <= addr)
                i += 1;
            cl1 = cl2;
            cl2 = i;
            if (r < i)
                s.push_back(val);
            else if (!used && l < i && i < r)
            {
                cout << "USE\n";
                used = true;
                addl = i, addr = r - 1;
                r = i;
                s.push_back(val);
            }
            if (val != pq.top().first)
            {
                if (cl1 == 0)
                {
                    l = r;
                    r = cl2;
                }
                else
                {
                    l = cl1;
                    r = cl2;
                }
            }
        }
        cout << s[0];
        for (int i = 1; i < s.size(); ++i)
            cout << " " << s[i];
        cout << "\n";
    }
}

// 1 4 4 5 5