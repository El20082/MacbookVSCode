#include <bits/stdc++.h>
using namespace std;

#define int long long

vector<int> adjList[10000];
map<int, int> leafs;
int dp[10000][2501];

int dfs(int u, int x)
{
    if (dp[u][x] != 0)
        return dp[u][x];
    if (adjList[u].empty())
        return leafs[u] + x;
    if (adjList[u].size() == 1)
    {
        int a = adjList[u][0];
        for (int i = x; i >= 0; --i)
        {
            dp[u][x] = min((1 + i) * (1 + i), dfs(a, x - i));
            if ((1 + i) * (1 + i) < dfs(a, x - i))
                break;
        }
    }
    else
    {
        int a = adjList[u][0], b = adjList[u][1];
        for (int i = 0; i <= x; ++i)
            for (int j = 0; j <= x - i; ++j)
                for (int p = 0; p <= x - i - j; ++p)
                {
                    int q = x - i - j - p;
                    dp[u][i + j + p + q] = max(dp[u][i + j + p + q], min(dfs(a, i), ((1 + p) * (1 + p))) + min(dfs(b, j), ((1 + q) * (1 + q))));
                }
    }
    return dp[u][x];
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    getline(cin, s);
    int X;
    cin >> X;
    int cnt = 0;
    stack<int> stk;
    stk.push(cnt);
    for (int i = 0; i < s.length(); ++i)
    {
        if (s[i] == '(')
        {
            cnt += 1;
            if (!stk.empty())
                adjList[stk.top()].push_back(cnt);
            stk.push(cnt);
        }
        else if (s[i] == ')')
            stk.pop();
        else if (s[i] != ' ')
        {
            cnt += 1;
            adjList[stk.top()].push_back(cnt);
            leafs[cnt] = (int)s[i] - '0';
        }
    }
    cout << dfs(1, X) << "\n";
}