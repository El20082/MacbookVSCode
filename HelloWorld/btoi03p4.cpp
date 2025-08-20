#include <bits/stdc++.h>
using namespace std;

int N, M;
int p[1001], h[1001], numSets;

set<int> e[1001];

void setup()
{
    for (int i = 1; i <= N; ++i)
        p[i] = i;
    numSets = N;
}

int findp(int x)
{
    if (p[x] == x)
        return x;
    return p[x] = findp(p[x]);
}

void merge(int a, int b)
{
    a = findp(a);
    b = findp(b);
    if (a == b)
        return;
    if (h[a] > h[b])
        swap(a, b);
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
    numSets -= 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    setup();
    for (int i = 0; i < M; ++i)
    {
        char c;
        int a, b;
        cin >> c >> a >> b;
        if (c == 'F')
            merge(a, b);
        else
        {
            for (auto x : e[a])
                merge(x, b);
            for (auto x : e[b])
                merge(x, a);
            e[a].insert(b);
            e[b].insert(a);
        }
    }
    cout << numSets << "\n";
}