#include <bits/stdc++.h>
using namespace std;

int K;
vector<pair<int, int>> ones;
int memo[26];

int recur(int l)
{
    if (memo[l] != -1)
        return memo[l];
    if (l >= ones.size())
        return 0;
    if (l == ones.size() - 1)
        return 4 - (ones[l].second - ones[l].first + 1);
    int a = ones[l].second - ones[l].first + 1, b = ones[l + 1].first - ones[l].second - 1, c = ones[l + 1].second - ones[l + 1].first + 1;
    int ans = 4 - a + recur(l + 1);
    if (a == 1 && c == 1 && b <= 5)
        ans = min(ans, b + recur(l + 2));
    else if (((a == 1 && c == 2) || (a == 2 && c == 1)) && b <= 4)
        ans = min(ans, b + recur(l + 2));
    else if (((a == 1 && c == 3) || (a == 3 && c == 1)) && b <= 3)
        ans = min(ans, b + recur(l + 2));
    else if (a == 2 && c == 2 && b <= 3)
        ans = min(ans, b + recur(l + 2));
    else if (((a == 2 && c == 3) || (a == 3 && c == 2)) && b <= 2)
        ans = min(ans, b + recur(l + 2));
    else if (a == 3 && c == 3 && b <= 1)
        ans = min(ans, b + recur(l + 2));
    return memo[l] = ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> K;
    memset(memo, -1, sizeof(memo));
    int one = -1;
    for (int i = 1; i <= K; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt == 1 && one == -1)
            one = i;
        if (nxt != 1 && one != -1)
        {
            ones.push_back({one, i - 1});
            one = -1;
        }
    }
    if (one != -1)
        ones.push_back({one, K});
    cout << recur(0) << "\n";
}