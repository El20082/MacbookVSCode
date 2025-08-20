#include <bits/stdc++.h>
using namespace std;

int N;
long long arr[401];
long long psa[401];
long long memo[401][401];

long long recur(int l, int r)
{
    if (memo[l][r] != -1)
        return memo[l][r];
    if (l == r)
        return 0;
    memo[l][r] = LONG_MAX;
    for (int i = l; i < r; ++i)
    {
        memo[l][r] = min(memo[l][r], psa[r] - psa[l - 1] + recur(l, i) + recur(i + 1, r));
    }
    return memo[l][r];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(memo, -1, sizeof(memo));
    for (int i = 0; i < N; ++i)
    {
        cin >> arr[i];
        if (i == 0)
            psa[i] = arr[i];
        else
            psa[i] = psa[i - 1] + arr[i];
    }
    cout << recur(0, N - 1) << "\n";
}