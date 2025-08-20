#include <bits/stdc++.h>
using namespace std;
vector<int> p, height, setSize;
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
    if (p[i] = i)
        return i;
    else
        return p[i] = findSet(p[i]);
}

void merge(int a, int b)
{
    a = findSet(a);
    b = findSet(b);
    if (a != b)
    {
        if (height[a] >= height[b])
        {
            p[b] = a;
            height[a] += b;
            --numSets;
        }
        else
        {
            p[a] = b;
            height[b] += a;
            --numSets;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
    }
}