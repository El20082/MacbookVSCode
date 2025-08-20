#include <bits/stdc++.h>
using namespace std;

const int N = 1000000000;
int p[N], h[N], setSize[N];
int numSets;

void initialize(int N)
{
    for (int i = 0; i < N; ++i)
    {
        p[i] = i;
        setSize[i] = i;
    }
    numSets = N;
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
    setSize[y] += setSize[x];
    numSets -= 1;
}