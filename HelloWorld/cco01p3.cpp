#include <bits/stdc++.h>
using namespace std;

int cnt = 0;
int k, N;
long dp[101][101];

void recurse(int cur, int maxi)
{
    cout << cur << " " << maxi << " " << cnt << endl;
    long sum = 0;
    for (int i = 1; i <= cur; ++i)
    {
        int nxt_maxi = min(maxi, i);
        if (dp[cur - i][nxt_maxi] == -1)
        {
            recurse(cur - i, nxt_maxi);
            if (cnt == k)
                cout << i << " ";
        }
        else
        {
            if (cnt + dp[cur - i][nxt_maxi] > k)
            {
                recurse(cur - i, nxt_maxi);
                return;
            }
            else if (cnt + dp[cur - i][nxt_maxi] == k)
            {
                cout << "found" << endl;
                return;
            }
            else
            {
                cnt += dp[cur - i][nxt_maxi];
                cout << "one" << endl;
            }
        }
        sum += dp[cur - i][nxt_maxi];
    }
    dp[cur][maxi] = sum;
}

int main()
{
    int x;
    cin >> x;
    for (int i = 1; i <= 100; ++i)
    {
        fill(dp[i], dp[i] + 101, -1);
    }
    fill(dp[0], dp[0] + 101, 1);
    for (int i = 0; i < x; ++i)
    {
        cin >> N >> k;
        recurse(N, N);
    }
}