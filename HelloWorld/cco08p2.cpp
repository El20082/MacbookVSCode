#include <bits/stdc++.h>
using namespace std;

map<string, string> dsu;
map<string, pair<long, string>> h;

string find(string street)
{
    if (dsu[street] == street)
        return street;
    else
        return dsu[street] = find(dsu[street]);
}

void merge(string a, string b)
{
    if (a == b)
        return;
    if (h[b].first > h[a].first)
        swap(a, b);
    dsu[b] = a;
    h[a].first += h[b].first;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int m, n;
    cin >> m >> n;
    for (int i = 0; i < m; ++i)
    {
        string a, b, dir;
        cin >> a >> b >> dir;
        if (dsu.count(a) < 1)
        {
            dsu[a] = a;
            h[a] = make_pair(1, "");
        }
        if (dsu.count(b) < 1)
        {
            dsu[b] = b;
            h[b] = make_pair(1, "");
        }

        if (dir == "parallel")
        {
            a = find(a);
            b = find(b);
            if (h[a].second == b)
            {
                cout << "Waterloo";
                return 0;
            }
            merge(a, b);
            if (h[a].second == "")
                h[a].second = h[b].second;
            else if (h[b].second == "")
                h[b].second = h[a].second;
            else
            {
                merge(h[a].second, h[b].second);
                h[a].second = find(h[a].second);
                h[b].second = find(h[b].second);
            }
        }
        else
        {
            a = find(a);
            b = find(b);
            if (a == b)
            {
                cout << "Waterloo";
                return 0;
            }
            if (h[a].second != "")
            {
                merge(h[a].second, b);
                h[a].second = find(h[a].second);
            }
            else
                h[a].second = b;

            if (h[b].second != "")
            {
                merge(h[b].second, a);
                h[b].second = find(h[b].second);
            }
            else
                h[b].second = a;
        }
    }

    for (int i = 0; i < n; ++i)
    {
        string a, b;
        cin >> a >> b;
        a = find(a);
        b = find(b);
        if (a == b)
            cout << "parallel" << endl;
        else if (h[a].second == b)
            cout << "intersect" << endl;
        else
            cout << "unknown" << endl;
    }
}