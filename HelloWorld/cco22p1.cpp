#include <bits/stdc++.h>
using namespace std;

int K;
int arr[3001];
int adjList[3001][3001];
bool vis[3001], vis1[3001];
int ans[3001];

bool dfs(int u, int end)
{
    cout << "cur " << u << "\n";
    if (u == end)
    {
        return true;
    }
    if (vis[u])
        return false;
    bool poss = false;
    vis[u] = true;
    for (int i = 1; i <= K; ++i)
    {
        if (adjList[u][i] > 0 && dfs(i, end))
        {
            poss = true;
            break;
        }
    }
    return poss;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> K >> Q;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    int r = 1;
    for (int l = 1; l <= N; ++l)
    {
        if (r + 1 <= N)
        {
            if (r % 2 == 1)
                cout << "from " << arr[r + 1] << " " << arr[r] << "\n";
            else
                cout << "from " << arr[r] << " " << arr[r + 1] << "\n";
        }
        while (r + 1 <= N && ((r % 2 == 1 && !dfs(arr[r + 1], arr[r])) || (r % 2 == 0 && !dfs(arr[r], arr[r + 1]))))
        {
            if (r % 2 == 1)
            {
                cout << "add " << arr[r] << " " << arr[r + 1] << "\n";
                adjList[arr[r]][arr[r + 1]] += 1;
            }
            else
            {
                cout << "add " << arr[r + 1] << " " << arr[r] << "\n";
                adjList[arr[r + 1]][arr[r]] += 1;
            }
            r += 1;
            fill(vis, vis + N + 1, false);
            if (r + 1 <= N)
            {
                if (r % 2 == 1)
                    cout << "from " << arr[r + 1] << " " << arr[r] << "\n";
                else
                    cout << "from " << arr[r] << " " << arr[r + 1] << "\n";
            }
        }
        ans[l] = r;
        cout << l << " " << r << "\n";
        if (l >= r)
            r = l + 1;
        else
        {
            if (l % 2 == 1)
            {
                cout << "erase " << arr[l] << " " << arr[l + 1] << "\n";
                adjList[arr[l]][arr[l + 1]] -= 1;
            }
            else
            {
                cout << "erase " << arr[l + 1] << " " << arr[l] << "\n";
                adjList[arr[l + 1]][arr[l]] -= 1;
            }
        }
    }
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        if (ans[a] >= b)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}