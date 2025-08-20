#include <bits/stdc++.h>
using namespace std;

map<string, long long> memo;
map<string, long long> arr;
long long mod = 1e9 + 7;

long long recur(string s)
{
    if (memo[s] != 0)
    {
        if (memo[s] == -1)
            return 0;
        else
            return memo[s];
    }
    long long ans = 0;
    string l = s.substr(0, s.length() - 1), r = s.substr(1, s.length() - 1);
    if (arr[l] > 0)
        ans = (ans + (arr[l] * recur(l)) % mod) % mod;
    if (l != r && arr[r] > 0)
        ans = (ans + (arr[r] * recur(r)) % mod) % mod;
    if (ans == 0)
        memo[s] = -1;
    else
        memo[s] = ans;
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, K;
    cin >> N >> K;
    for (int i = 1; i < N; ++i)
        for (int j = 0; j < K; ++j)
        {
            string s;
            cin >> s;
            arr[s] += 1;
            if (i == 1)
                memo[s] = 1;
        }
    long long ans = 0;
    for (int j = 0; j < K; ++j)
    {
        string s;
        cin >> s;
        ans = (ans + recur(s)) % mod;
    }
    cout << ans << "\n";
}