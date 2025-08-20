#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<pair<int, int>> adjnp[2000001];
map<int, int> adjList[2000001];
int dist[2000001], l[1000001];
int p, h[2000001];
vector<pair<int, int>> obj;

void initialize()
{
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < M; ++j)
            p[i * M + j] = i * M + j;
}

int findp(int a)
{
    if (p[a] == a)
        return p[a];
    return p[a] = findp(p[a]);
}

void unionSet(int a, int b)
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
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    memset(l, -1, sizeof(l));
    for (int i = 0; i < N; ++i)
    {
        string s;
        cin >> s;
        for (int j = 0; j < M; ++j)
        {
            if (s[j] == '#')
            {
                obj.push_back({i, j});
                int x = i * M + j;
                p[x] = x;
                if (l[j] != -1 && l[j] == i - 1)
                    unionSet((i - 1) * M + j, x);
                else if (l[j] != -1)
                    adjnp[x].push_back({l[j] * M + j, i - l[j] - 1});
                if (j > 0 && l[j - 1] == i)
                    unionSet(x - 1, x);
                l[j] = i;
            }
        }
    }
    for (int i = 0; i < M; ++i)
    {
        if (l[i] != -1)
        {
            p[N * M + i] = N * M + i;
            adjnp[N * M + i].push_back({l[i] * M + i, N - l[i] - 1});
        }
        if (i > 0)
            unionSet(N * M + i - 1, N * M + i);
    }
    for (int i = 0; i < (N + 1) * M; ++i)
    {
        for (auto x : adjnp[i])
        {
            int a = findp(i), b = findp(x.first);
            if (adjList[a].count(b) < 1)
                adjList[a][b] = x.second;
            else
                adjList[a][b] = min(adjList[a][b], x.second);
        }
    }
    fill(dist, dist + 1000001, INT_MAX);
    int str = findp(N * M);
    dist[str] = 0;
    priority_queue<pair<int, int>> pq;
    pq.push({0, str});
    while (!pq.empty())
    {
        auto x = pq.top();
        pq.pop();
        if (-x.first > dist[x.second])
            continue;
        for (auto k : adjList[x.second])
        {
            if (dist[x.second] + k.second >= dist[k.first])
                continue;
            dist[k.first] = dist[x.second] + k.second;
            pq.push({-dist[k.first], k.first});
        }
    }
    int ans[N][M];
    memset(ans, 0, sizeof(ans));
    for (auto k : obj)
    {
        int x = k.first, y = k.second;
        if (x != N)
            ans[x + dist[findp(x * M + y)]][y] = 1;
    }
    for (int i = 0; i < N; ++i)
    {
        for (int j = 0; j < M; ++j)
        {
            if (ans[i][j] == 0)
                cout << ".";
            else
                cout << "#";
        }
        cout << "\n";
    }
}