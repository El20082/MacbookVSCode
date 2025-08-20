#include <bits/stdc++.h>
using namespace std;

char graph[3001][3001];
int dp[3001][3001][2];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= M; ++j)
        {
            graph[i][j] = s[j - 1];
            if (graph[i][j] == 'R')
                dp[i][j][1] = 1;
        }
    }
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            if (graph[i][j] == 'G')
            {
                dp[i][j][1] = max();
            }
        }
    }
}