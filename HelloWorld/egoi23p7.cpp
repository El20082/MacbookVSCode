#include <bits/stdc++.h>
using namespace std;

int N;
int p[300001], h[300001];

vector<int> adjList[300001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
    {
        p[i] = i;
    }
}

int findp(int x)
{
    if (p[x] == x)
        return x;
    return p[x] = findp(p[x]);
}

void merge(int a, int b)
{ // a merged under b
    a = findp(a);
    b = findp(b);
    if (a == b)
        return;
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, K;
    cin >> N >> M >> K;
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        merge(a, b);
    }
}