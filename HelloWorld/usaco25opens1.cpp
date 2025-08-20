#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
        int m, k;
        cin >> m >> k;
        if (m == 2 && k == 1)
        {
            cout << 1 << "\n"
                 << 2 << "\n";
            continue;
        }
        stack<int> v;
        while (k > 0)
        {
            int x = log2(k);
            m -= pow(2, pow(2, x)) - 1;
            k -= pow(2, x);
            v.push(pow(2, pow(2, x)) - 1);
        }
        int store = v.size();
        if (m < 0)
        {
            cout << -1 << "\n";
            continue;
        }
        if (m == 1)
        {
            if (v.top() == 1)
            {
                v.pop();
                v.push(2);
                m = 0;
            }
            else
            {
                cout << -1 << "\n";
                continue;
            }
        }
        while (m > 0)
        {
            int x = log2(m);
            m -= pow(2, x);
            v.push(pow(2, x));
        }
        if ((v.size() - store) % 2 == 1)
        {
            bool addb = false;
            if (v.top() == 1)
            {
                addb = true;
                v.pop();
            }
            int s = v.top();
            v.pop();
            v.push(s / 2);
            v.push(s / 2);
            if (addb)
                v.push(1);
        }
        cout << v.size() << "\n";
        cout << v.top();
        v.pop();
        while (!v.empty())
        {
            cout << " " << v.top();
            v.pop();
        }
        cout << "\n";
    }
}