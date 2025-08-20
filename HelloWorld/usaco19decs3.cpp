#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<int> adjList[100001];
int str[100001], fin[100001];
int preg[200001], postg[200001],  h[200001];
string inp;
int x, y;
int cur = 1;

void dfs(int x, int p)
{
    str[x] = cur;
    if (inp[x - 1] == 'G')
        g[cur] += 1;
    else
        h[cur] += 1;
    cur += 1;
    for (auto k : adjList[x])
        if (k != p)
            dfs(k, x);
    fin[x] = cur;
    if (inp[x - 1] == 'G')
        g[cur] -= 1;
    else
        h[cur] -= 1;
    cur += 1;
}

void getind(int a, int b)
{
    if (str[a] > str[b])
        swap(a, b);
    if (fin[a] < str[b])
    {
        x = fin[a];
        y = str[b];
        return;
    }
    x = str[a];
    y = str[b];
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    cin >> inp;
    for (int i = 0; i < N - 1; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    dfs(1, -1);
    for (int i = 1; i < cur; ++i)
    {
        g[i] += g[i - 1];
        h[i] += h[i - 1];
    }
    string ans = "";
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        char c;
        cin >> c;
        getind(a, b);
        if (c == 'G')
        {
            if (g[y] - g[x - 1] > 0)
                ans = ans + "1";
            else
                ans = ans + "0";
        }
        else
        {
            if (h[y] - h[x - 1] > 0)
                ans = ans + "1";
            else
                ans = ans + "0";
        }
    }
    cout << ans << "\n";
}