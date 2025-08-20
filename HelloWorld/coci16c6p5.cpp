#include <bits/stdc++.h>
using namespace std;
vector<tuple<long long, long long, long long>> edgeList;
long long N;
long long p[10000001], h[10000001];

void initialize(long long M)
{
    for (long long i = 0; i < M; ++i)
        p[i] = i;
}

long long findSet(long long i)
{
    if (p[i] == i)
        return i;
    p[i] = findSet(p[i]);
    return p[i];
}

void unionSet(long long i, long long j)
{
    if (findSet(i) == findSet(j))
        return;
    long long x = findSet(i);
    long long y = findSet(j);
    if (h[x] > h[y])
        swap(x, y);
    p[x] = y;
    if (h[x] == h[y])
        h[y]++;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long M = 0;
    set<long long> nodes;
    for (long long i = 1; i <= N; ++i)
    {
        long long x;
        cin >> x;
        nodes.insert(x);
        M = max(M, x);
    }
    long long nxt[M + 1];
    memset(nxt, -1, sizeof(nxt));
    long long cur = 0;
    for (auto k : nodes)
    {
        while (cur <= k)
        {
            nxt[cur] = k;
            cur++;
        }
    }
    for (auto x : nodes)
    {
        for (long long k = 1; k <= M / x; ++k)
        {
            if (k == 1 && nxt[x] == x && nxt[x + 1] - x < x)
            {
                edgeList.push_back({nxt[x + 1] - x, x, nxt[x + 1]});
            }
            else if (nxt[k * x] != x && nxt[k * x] - k * x < x)
                edgeList.push_back({nxt[k * x] - k * x, x, nxt[k * x]});
        }
    }
    initialize(M);
    sort(edgeList.begin(), edgeList.end());
    long long cost = 0;
    for (auto x : edgeList)
    {
        if (findSet(get<1>(x)) != findSet(get<2>(x)))
        {
            unionSet(get<1>(x), get<2>(x));
            cost += get<0>(x);
        }
    }
    cout << cost << "\n";
}