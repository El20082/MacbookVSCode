#include <bits/stdc++.h>
using namespace std;

int n;
int p[100001], h[100001];
unordered_set<int> ps;

void initialize()
{
    for (int i = 1; i <= n; ++i)
    {
        p[i] = i;
        ps.insert(i);
    }
}

int findp(int a)
{
    if (p[a] == a)
        return a;
    return p[a] = findp(p[a]);
}

void merge(int a, int b)
{
    a = findp(a);
    b = findp(b);
    if (a == b)
        return;
    if (h[a] > h[b])
        swap(a, b);
    ps.erase(a);
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int m;
    cin >> n >> m;
    initialize();
    for (int i = 0; i < m; ++i)
    {
        int a, b;
        cin >> a >> b;
        merge(a, b);
    }
    cout << ps.size() - 1 << "\n";
    int l = -1;
    for (auto k : ps)
    {
        if (l != -1)
            cout << l << " " << k << "\n";
        l = k;
    }
}