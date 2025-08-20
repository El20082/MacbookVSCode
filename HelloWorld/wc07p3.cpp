#include <bits/stdc++.h>
using namespace std;

const long mod = 13371337;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int z = 0; z < Q; ++z)
    {
        int N;
        cin >> N;
        vector<int> adjList[N + 1];
        bool grid[N][N];
        for (int i = 0; i < N; ++i)
        {
            for (int j = 0; j < N; ++j)
            {
                int k;
                cin >> k;
                grid[i][j] = k;
                if (k)
                    adjList[i].push_back(j);
            }
        }
        long dp[(long)pow(2, N)][N];
        memset(dp, 0, sizeof(dp));
        dp[1][0] = 1;
        for (int i = 0; i < pow(2, N); ++i)
        {
            for (int j = 0; j < N; ++j)
            {
                for (int nxt : adjList[j])
                    if (((i >> nxt) & 1) == 0)
                    {
                        long mem = i;
                        mem ^= (1 << nxt);
                        dp[mem][nxt] = (dp[mem][nxt] + dp[i][j]) % mod;
                        mem ^= (1 << nxt);
                    }
            }
        }
        long cnt = 0;
        for (int i = 1; i < pow(2, N); ++i)
            cnt = (cnt + dp[i][N - 1]) % mod;
        cout << cnt << endl;
    }
}