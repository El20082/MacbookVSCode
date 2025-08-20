#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    long weight[N + 1];
    vector<long> adjList[N + 1];
    unordered_set<int> use;
    for (int i = 1; i <= N; ++i)
        use.insert(i);
    for (int i = 1; i <= N; ++i)
    {
        cin >> weight[i];
        if (weight[i] >= K && weight[i] <= 2 * K)
        {
            cout << 1 << endl;
            cout << i << endl;
            return 0;
        }
        if (weight[i] > 2 * K)
            use.erase(use.find(i));
    }
    for (int i = 0; i < N - 1; ++i)
    {
        int a, b;
        cin >> a >> b;
        if (use.count(a) > 0 && use.count(b) > 0)
        {
            adjList[a].push_back(b);
            adjList[b].push_back(a);
        }
    }
    bool vis[N + 1];
    fill(vis, vis + N + 1, false);
    for (int i = 1; i <= N; ++i)
        if (use.count(i) > 0)
        {
            vector<long> ans;
            vis[i] = true;
            long sum = 0;
            stack<long> stk;
            stk.push(i);
            while (!stk.empty())
            {
                int x = stk.top();
                stk.pop();
                if (sum >= K)
                    break;
                sum += weight[x];
                ans.push_back(x);
                if (sum >= K)
                    break;
                for (int i : adjList[x])
                {
                    if (!vis[i])
                    {
                        vis[i] = true;
                        stk.push(i);
                        use.erase(use.find(i));
                    }
                }
            }
            if (sum >= K)
            {
                cout << ans.size() << endl;
                cout << ans[0];
                for (int i = 1; i < (int)ans.size(); ++i)
                    cout << " " << ans[i];
                cout << endl;
                return 0;
            }
        }
    cout << -1 << endl;
}