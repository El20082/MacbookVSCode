#include <bits/stdc++.h>
using namespace std;

vector<int> adjList[100001];
int col[100001];
bool imp = false;

void dfs(int x, int p)
{
    col[x] = -col[p];
    for (auto k : adjList[x])
    {
        if (col[k] == 0)
        {
            dfs(k, x);
            if (imp)
                return;
        }
        else if (col[k] == col[x])
        {
            imp = true;
            return;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    col[0] = -1;
    for (int i = 1; i <= n; ++i)
    {
        if (col[i] == 0)
        {
            dfs(i, 0);
            if (imp)
            {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
    }
    cout << col[1];
    for (int i = 2; i <= n; ++i)
    {
        if (col[i] == -1)
            cout << " 2";
        else
            cout << " 1";
    }
    cout << "\n";
}