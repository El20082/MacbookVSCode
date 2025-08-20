#include <bits/stdc++.h>
using namespace std;

map<long long, long long> memo;

long long recur(int N)
{
    if (N == 1)
        return 1;
    if (memo.count(N) > 0)
        return memo[N];
    memo[N] = 0;
    long long num = 0;
    for (int i = 1; i <= N / 2; ++i)
    {
        memo[N] += recur(i) * (N / i - max(1, N / (i + 1)));
        if (N / i - max(1, N / (i + 1)) == 0)
        {
            num = N / i;
            break;
        }
    }
    for (int i = 2; i <= num; ++i)
        memo[N] += recur(N / i);
    return memo[N];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N;
    cin >> N;
    cout << recur(N) << "\n";
}