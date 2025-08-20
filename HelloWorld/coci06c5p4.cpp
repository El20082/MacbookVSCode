#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int z = 0; z < Q; ++z)
    {
        int t, w, d, l, s;
        string nxt;
        cin >> nxt;
        if (nxt == "?")
            t = -1;
        else
            t = stoi(nxt);
        cin >> nxt;
        if (nxt == "?")
            w = -1;
        else
            w = stoi(nxt);
        cin >> nxt;
        if (nxt == "?")
            d = -1;
        else
            d = stoi(nxt);
        cin >> nxt;
        if (nxt == "?")
            l = -1;
        else
            l = stoi(nxt);
        cin >> nxt;
        if (nxt == "?")
            s = -1;
        else
            s = stoi(nxt);
        if (t == 0)
            cout << "0 0 0 0 0" << endl;
        else if (w + d == 100)
        {
            t = 100;
            l = 0;
            cout << 100 << " " << w << " " << d << " " << 0 << " " << 3 * w + d << endl;
        }
        else if (s == 0)
            cout << 100 << " " << 0 << " " << 0 << " " << 100 << " " << 0 << endl;
        else if (s == 300)
            cout << 100 << " " << 100 << " " << 0 << " " << 0 << " " << 300 << endl;
        else if (w == -1 && d == -1)
        {
            for (int wa = 0; wa <= 100; ++wa)
            {
                for (int da = 0; da <= 100 - wa; ++da)
                {
                    if (3 * wa + da == s && t == l + wa + da)
                    {
                        cout << t << " " << wa << " " << da << " " << l << " " << s << endl;
                    }
                }
            }
        }
        else if (w == -1)
        {
            if (t != -1 && l != -1)
            {
                w = t - d - l;
                s = 3 * w + d;
                cout << t << " " << w << " " << d << " " << l << " " << s << endl;
            }
            if (t != -1 && s != -1)
            {
                w = (s - d) / 3;
                l = t - w - d;
                cout << t << " " << w << " " << d << " " << l << " " << s << endl;
            }
            w = (s - d) / 3;
            t = w + d + l;
            cout << t << " " << w << " " << d << " " << l << " " << s << endl;
        }
        else if (d == -1)
        {
            if (t != -1 && l != -1)
            {
                d = t - w - l;
                s = 3 * w + d;
                cout << t << " " << w << " " << d << " " << l << " " << s << endl;
            }
            if (t != -1 && s != -1)
            {
                d = s - 3 * w;
                l = t - w - d;
                cout << t << " " << w << " " << d << " " << l << " " << s << endl;
            }
            d = s - 3 * w;
            t = w + d + l;
            cout << t << " " << w << " " << d << " " << l << " " << s << endl;
        }
        else
        {
            if (t == -1)
                t = w + d + l;
            if (l == -1)
                l = t - w - d;
            if (s == -1)
                s = 3 * w + d;
            cout << t << " " << w << " " << d << " " << l << " " << s << endl;
        }
    }
}