#include <bits/stdc++.h>
using namespace std;
long setnum = 0;
long dsu[100001];

long find(long x)
{
    if (dsu[x] == x)
        return x;
    else
        return dsu[x] = find(dsu[x]);
}

void combine(long a, long b)
{
    a = find(a), b = find(b);
    if (a != b)
    {
        setnum -= 1;
        dsu[b] = a;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N, Q;
    cin >> N >> Q;
    long adjList[N + 1];
    bool contain[N + 1];
    fill(contain, contain + N + 1, false);
    fill(adjList, adjList + N + 1, 0);
    long odd = 0;
    for (long i = 1; i <= N; ++i)
        dsu[i] = i;
    for (long i = 0; i < Q; ++i)
    {
        long a, b, x;
        cin >> a >> b >> x;
        if (adjList[a] % 2 == 1)
            odd--;
        if (adjList[b] % 2 == 1)
            odd--;
        adjList[a] += x;
        adjList[b] += x;
        if (adjList[a] % 2 == 1)
            odd++;
        if (adjList[b] % 2 == 1)
            odd++;
        if (!contain[a])
        {
            contain[a] = true;
            setnum += 1;
        }
        if (!contain[b])
        {
            contain[b] = true;
            setnum += 1;
        }
        combine(a, b);
        if (setnum > 1)
        {
            cout << "NO" << endl;
            continue;
        }
        if (odd > 2)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
}