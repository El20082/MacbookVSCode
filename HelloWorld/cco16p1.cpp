#include <bits/stdc++.h>
using namespace std;

int N, M, K;
vector<int> adjList[1000001];
int p[1000001], h[1000001], setSize[1000001], cyc[1000001];
pair<int, int> edges[1000001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
    {
        p[i] = i;
        setSize[i] = 1;
    }
}

int findp(int x)
{
    if (p[x] == x)
        return x;
    return p[x] = findp(p[x]);
}

void unionSet(int a, int b)
{
    a = findp(a);
    b = findp(b);
    if (a == b)
    {
        cyc[a] = true;
        return;
    }
    if (h[a] > h[b])
        swap(a, b);
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
    setSize[b] += setSize[a];
    setSize[a] = 0;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    initialize();
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
        unionSet(a, b);
    }
    int ans = 0, num = 0;
    for (int i = 1; i <= N; ++i)
    {
        if (setSize[i] > K)
        {
            ans += setSize[i] / K;
            num += (int)(setSize[i] / K) * K;
            if (cyc[i])
                ans += 1;
            if (setSize[i] % K == 0)
                ans -= 1;
        }
        else if (setSize[i] == K)
            num += K;
    }
    cout << num << " " << ans << "\n";
}