#include <bits/stdc++.h>
using namespace std;

int N;
int dp[100001][2]; // 0 is white, 1 is black
int mod = 1e9 + 7;

vector<int> adjList[100001];

void recur(int v, int p)
{
    if (dp[v][0] != 0)
        return;
    dp[v][0] = 1;
    dp[v][1] = 1;
    for (auto k : adjList[v])
    {
        if (k != p)
        {
            recur(k, v);
            long long cur = (dp[k][0] + dp[k][1]) % mod;
            dp[v][0] = (cur * dp[v][0]) % mod;
            dp[v][1] = (dp[k][0] * dp[v][1]) % mod;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i < N; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
        adjList[b].push_back(a);
    }
    if (N == 1)
    {
        cout << "2\n";
        return 0;
    }
    recur(1, 0);
    cout << (dp[1][0] + dp[1][1]) % mod << "\n";
}