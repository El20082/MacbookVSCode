#include <bits/stdc++.h>
using namespace std;

int N;
vector<tuple<int, int, int>> edgeList; // weight, start, end
int p[1000000], height[1000000], setSize;
int numSets;
void initialize(int N)
{
    p.assign(N, 0);
    for (int i = 0; i < N; ++i)
        p[i] = i;
    height.assign(N, 0);
    setSize.assign(N, 1);
    numSets = N;
}
int findSet(int i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void merge(int a, int b)
{
    a = findSet(a);
    b = findSet(b);
    if (a == b)
        return;
    if (height[a] > height[b])
        swap(a, b);
    p[a] = b;
    if (height[a] == height[b])
        height[b] += 1;
    setSize[b] += setSize[a];
    numSets -= 1;
}

int main()
{
    cin.sync_with
}