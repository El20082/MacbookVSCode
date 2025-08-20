#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, D;
    cin >> N >> D;
    vector<int> arr[N + D + 1];
    int dp[N + D + 1];
    fill(dp, dp + N + 1, INT_MAX);
    dp[0] = 0;
    set<pair<int, int>> que;
    que.insert({dp[0], 0});
    int ans = INT_MAX;
    vector<int> ansi;
    for (int i = 1; i <= N + D; ++i)
    {
        int x;
        if (i <= N)
            cin >> x;
        else
            x = 0;
        auto k = *que.begin();
        dp[i] = k.first + x;
        for (auto x: que) {
            if (x.first == k.first) arr[i].push_back(x.second);
            else break;
        }
        if (i <= N) que.insert({dp[i], i});
        if (i >= D)
        {
            que.erase({dp[i - D], i - D});
        }
        if (i > N)
        {
            if (dp[i] < ans)
            {
                ans = dp[i];
                ansi.clear();
                ansi.push_back(i);
            }
            else if (dp[i] == ans)
                ansi.push_back(i);
        }
    }
    cout << ans << "\n";
    set<string> poss;
    for (int x : ansi)
    {
        stack<int> path;
        int trace = x;
        while (trace != 0)
        {
            path.push(trace);
            trace = arr[trace];
        }
        string a = to_string(path.top());
        cout << "what " << to_string(path.top()) << "\n";
        path.pop();
        while (!path.empty())
        {
            string k = to_string(path.top());
            a += " " + k;
            cout << "what " << a << "\n";
            path.pop();
        }
    }
    string ans = *poss.begin();
    cout << ans << "\n";
}