#include <bits/stdc++.h>
using namespace std;

#define int long long

int p[300001], h[300001];

void initialize(int x)
{
    for (int i = 1; i <= x; ++i)
        p[i] = i;
}

int findSet(int i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void unionSet(int x, int y)
{
    x = findSet(x);
    y = findSet(y);
    if (x == y)
        return;
    if (h[x] > h[y])
        swap(x, y);
    p[x] = y;
    if (h[x] == h[y])
        h[y] += 1;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    initialize(K);
    set<pair<int, int>> s;
    for (int i = 1; i <= K; ++i)
    {
        int x;
        cin >> x;
        s.insert({x, i});
    }
    int cur = 0;
    for (int i = K + 1; i <= N; ++i)
    {
        int t = (*s.begin()).first, ind = (*s.begin()).second;
        s.erase(s.begin());
        if (cur != t)
        {
            for (auto k : s)
            {
                if (k.first != t)
                    break;
                unionSet(ind, k.second);
            }
            cur = t;
        }
        int nxt;
        cin >> nxt;
        s.insert({cur + nxt, ind});
    }
    cout << (*s.begin()).first << "\n";
    int p = findSet((*s.begin()).second);
    for (int i = 1; i <= K; ++i)
    {
        if (findSet(i) == p)
            cout << 1;
        else
            cout << 0;
    }
    cout << "\n";
}