#include <bits/stdc++.h>
using namespace std;

int N;
vector<int> nums;
int memo[1001][1001];

int recur(int l, int r)
{
    if (memo[l][r] != -1)
        return memo[l][r];
    if (l == r)
        return 1;
    memo[l][r] = INT_MAX;
    for (int i = l; i < r; ++i)
    {
        memo[l][r] = min(memo[l][r], recur(l, i) + recur(i + 1, r));
    }
    if (nums[l] == nums[r])
        memo[l][r]--;
    return memo[l][r];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    memset(memo, -1, sizeof(memo));
    set<int> cnt;
    int lst;
    cin >> lst;
    nums.push_back(lst);
    cnt.insert(lst);
    for (int i = 1; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (lst != nxt)
        {
            nums.push_back(nxt);
            lst = nxt;
            cnt.insert(nxt);
        }
    }
    int ans = recur(0, nums.size() - 1);
    cout << recur(0, nums.size() - 1) << "\n";
}