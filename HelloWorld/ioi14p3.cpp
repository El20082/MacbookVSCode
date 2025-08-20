#include <bits/stdc++.h>
using namespace std;

int cnt[1501];

void initialize(int n)
{
}

int hasEdge(int u, int v)
{
    int b = max(u, v);
    cnt[b] += 1;
    if (b == cnt[b])
        return 1;
    else
        return 0;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
}