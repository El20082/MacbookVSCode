#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> adjList[200001];
bool vis[200001];
vector<int> p, height;
char ans[200001];

void initialize(int N)
{
    p.assign(N, 0);
    for (int i = 0; i < N; ++i)
        p[i] = i;
    height.assign(N, 0);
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
}

void dfs(int nxt, char c)
{
    for (auto k : adjList[nxt])
    {
        if (!vis[k.first])
        {
            vis[k.first] = true;
            if (c == 'B')
            {
                ans[k.second] = 'R';
                dfs(k.first, 'R');
            }
            else
            {
                ans[k.second] = 'B';
                dfs(k.first, 'B');
            }
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(ans, ans + M, 'G');
    initialize(N + 1);
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back({b, i});
        adjList[b].push_back({a, i});
        merge(a, b);
    }
    set<int> roots;
    for (int i = 1; i <= N; ++i)
    {
        int str = findSet(i);
        if (roots.count(str) < 1)
        {
            roots.insert(str);
            fill(vis, vis + N + 1, false);
            dfs(str, 'B');
        }
    }
    for (int i = 0; i < M; ++i)
        cout << ans[i];
    cout << "\n";
}