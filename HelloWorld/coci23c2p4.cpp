#include <bits/stdc++.h>
using namespace std;

int N;
int arr[3001];
bool used[3001];
int dp[3001][3001];

int recur(int l, int r)
{
    if (dp[l][r] != -100000)
        return dp[l][r];
    if (l == r)
        return !used[arr[l]];
    int a1 = 0, a2 = 0;
    bool sw = false;
    if (!used[arr[l]])
    {
        a1 += 1;
        sw = true;
        used[arr[l]] = true;
    }
    a1 -= recur(l + 1, r);
    if (sw)
        used[arr[l]] = false;

    sw = false;
    if (!used[arr[r]])
    {
        a2 += 1;
        sw = true;
        used[arr[r]] = true;
    }
    a2 -= recur(l, r - 1);
    if (sw)
        used[arr[r]] = false;

    return dp[l][r] = max(a1, a2);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    set<int> s;
    for (int i = 0; i <= 3000; ++i)
        fill(dp[i], dp[i] + 3001, -100000);
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        s.insert(arr[i]);
    }
    int x = recur(1, N);
    int b = (s.size() - x) / 2;
    cout << x << " " << b << "\n";
    cout << b + x << ":" << b << "\n";
}