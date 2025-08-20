#include <bits/stdc++.h>
using namespace std;

int dp[200001][2]; // 0 is top, 1 is bottom

int recur(int c, int md)
{
    if (dp[c][md] != -1)
        return dp[c][md];
    int ans = 0;
    ans = max(ans, recur(c - 1, md));
    ans = max(ans, recur(c - 1, 2 - md));
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N == 2)
    {
        int arr[4];
        cin >> arr[0] >> arr[1] >> arr[2] >> arr[3];
        if (arr[0] == arr[1] && arr[0] == arr[2] && arr[0] == arr[3])
        {
            cout << "4\n";
            return 0;
        }
        if (arr[0] + arr[1] == arr[3] * 2 && arr[2] == arr[3])
        {
            cout << "3\n";
            return 0;
        }
        if (arr[0] + arr[2] == arr[1] * 2 && arr[1] == arr[3])
        {
            cout << "3\n";
            return 0;
        }
        if (arr[2] + arr[3] == arr[1] * 2 && arr[0] == arr[1])
        {
            cout << "3\n";
            return 0;
        }
        if (arr[1] + arr[3] == arr[0] * 2 && arr[2] == arr[0])
        {
            cout << "3\n";
            return 0;
        }
        if (arr[0] + arr[1] == arr[2] + arr[3])
        {
            cout << "2\n";
            return 0;
        }
        if (arr[0] + arr[2] == arr[1] + arr[3])
        {
            cout << "2\n";
            return 0;
        }
        if (arr[0] + arr[1] + arr[2] == arr[3] * 3)
        {
            cout << "2\n";
            return 0;
        }
        if (arr[0] + arr[1] + arr[3] == arr[2] * 3)
        {
            cout << "2\n";
            return 0;
        }
        if (arr[0] + arr[3] + arr[2] == arr[1] * 3)
        {
            cout << "2\n";
            return 0;
        }
        if (arr[3] + arr[1] + arr[2] == arr[0] * 3)
        {
            cout << "2\n";
            return 0;
        }
        else
            cout << "1\n";
    }
}