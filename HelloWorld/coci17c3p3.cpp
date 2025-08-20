#include <bits/stdc++.h>
using namespace std;

int R, S;
char grid[301][301];
string ans[301][301][50];
int dp[301][301][50];

int recur(int r, int c, int left)
{
    if (dp[r][c][left] != -1)
        return dp[r][c][left];
    if (r == 1 || grid[r][c] == '*')
    {
        if (left == 0)
        {
            ans[r][c][left] = "";
            return 0;
        }
        else
        {
            return -1000000;
        }
    }
    int res = INT_MAX;
    if (c - 1 >= 1)
    {
        if (grid[r - 1][c - 1] == '(')
        {
            res = recur(r - 1, c - 1, left + 1);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = "(" + ans[r - 1][c - 1][left + 1];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min("(" + ans[r - 1][c - 1][left + 1], ans[r][c][left]);
        }
        else if (grid[r - 1][c - 1] == ')' && left >= 1)
        {
            res = 1 + recur(r - 1, c - 1, left - 1);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = ")" + ans[r - 1][c - 1][left - 1];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min(")" + ans[r - 1][c - 1][left - 1], ans[r][c][left]);
        }
        else
        {
            res = recur(r - 1, c - 1, left);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = ans[r - 1][c - 1][left];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min(ans[r - 1][c - 1][left], ans[r][c][left]);
        }
    }

    if (grid[r - 1][c] == '(')
    {
        res = recur(r - 1, c, left + 1);
        if (dp[r][c][left] < res)
        {
            dp[r][c][left] = res;
            ans[r][c][left] = "(" + ans[r - 1][c][left + 1];
        }
        else if (res == dp[r][c][left])
            ans[r][c][left] = min("(" + ans[r - 1][c][left + 1], ans[r][c][left]);
    }
    else if (grid[r - 1][c] == ')' && left >= 1)
    {
        res = 1 + recur(r - 1, c, left - 1);
        if (dp[r][c][left] < res)
        {
            dp[r][c][left] = res;
            ans[r][c][left] = ")" + ans[r - 1][c][left - 1];
        }
        else if (res == dp[r][c][left])
            ans[r][c][left] = min(")" + ans[r - 1][c][left - 1], ans[r][c][left]);
    }
    else
    {
        res = recur(r - 1, c, left);
        if (dp[r][c][left] < res)
        {
            dp[r][c][left] = res;
            ans[r][c][left] = ans[r - 1][c][left];
        }
        else if (res == dp[r][c][left])
            ans[r][c][left] = min(ans[r - 1][c][left], ans[r][c][left]);
    }

    if (c + 1 <= S)
    {
        if (grid[r - 1][c + 1] == '(')
        {
            res = recur(r - 1, c + 1, left + 1);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = "(" + ans[r - 1][c + 1][left + 1];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min("(" + ans[r - 1][c + 1][left + 1], ans[r][c][left]);
        }
        else if (grid[r - 1][c + 1] == ')' && left >= 1)
        {
            res = 1 + recur(r - 1, c + 1, left - 1);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = ")" + ans[r - 1][c + 1][left - 1];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min(")" + ans[r - 1][c + 1][left - 1], ans[r][c][left]);
        }
        else
        {
            res = recur(r - 1, c + 1, left);
            if (dp[r][c][left] < res)
            {
                dp[r][c][left] = res;
                ans[r][c][left] = ans[r - 1][c + 1][left];
            }
            else if (res == dp[r][c][left])
                ans[r][c][left] = min(ans[r - 1][c + 1][left], ans[r][c][left]);
        }
    }
    if (dp[r][c][left] == -1)
        dp[r][c][left] = -1000000;
    return dp[r][c][left];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> R >> S;
    memset(dp, -1, sizeof(dp));
    int str = -1;
    for (int i = 1; i <= R; ++i)
    {
        string s;
        cin >> s;
        for (int j = 1; j <= S; ++j)
        {
            grid[i][j] = s[j - 1];
            if (grid[i][j] == 'M')
                str = j;
        }
    }
    cout << recur(R, str, 0) * 2 << "\n";
    cout << ans[R][str][0] << "\n";
}