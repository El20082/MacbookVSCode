#include <bits/stdc++.h>
using namespace std;

set<int> memo[1000000001];

set<int> recur(int s, int l)
{
    set<int> ans;
    if (s == 1)
    {
        ans.insert(0);
        return ans;
    }
    if (!memo[s].empty())
        return memo[s];
    for (int i = ; i <= sqrt(s); ++i)
    {
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    recur(N);
}