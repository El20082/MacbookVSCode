#include <bits/stdc++.h>
using namespace std;

int toN[200001];
vector<int> adjList[200001];
int store[200001];
int N;

int dfs(int cur)
{
    if (cur == N)
        return 0;
    if (toN[cur] != 1000000)
        return toN[cur];
    int ans = 1000000;
    for (auto k : adjList[cur])
        ans = min(ans, 1 + dfs(k));
    toN[cur] = ans;
    return toN[cur];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    fill(toN, toN + 200001, 1000000);
    int W, D;
    cin >> N >> W >> D;
    for (int i = 0; i < W; ++i)
    {
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    for (int i = 1; i <= N - 1; ++i)
    {
        if (toN[i] == 1000000)
            dfs(i);
    }
    toN[N] = 0;
    int ans[N + 1];
    set<pair<int, int>> nums;
    int stations[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        stations[i] = x;
        ans[i] = toN[x] + i - 1;
        if (ans[i] < 1000000)
        {
            if (store[ans[i]] != 0)
                nums.erase(nums.find({ans[i], store[ans[i]]}));
            store[ans[i]] += 1;
            nums.insert({ans[i], store[ans[i]]});
        }
    }
    for (int i = 0; i < D; ++i)
    {
        int p, q;
        cin >> p >> q;
        if (ans[p] < 1000000)
        {
            nums.erase(nums.find({ans[p], store[ans[p]]}));
            store[ans[p]] -= 1;
            if (store[ans[p]] != 0)
                nums.insert({ans[p], store[ans[p]]});
        }
        if (ans[q] < 1000000)
        {
            nums.erase(nums.find({ans[q], store[ans[q]]}));
            store[ans[q]] -= 1;
            if (store[ans[q]] != 0)
                nums.insert({ans[q], store[ans[q]]});
        }
        int x = stations[p];
        stations[p] = stations[q];
        stations[q] = x;
        ans[p] = toN[stations[p]] + p - 1;
        ans[q] = toN[stations[q]] + q - 1;
        if (ans[p] < 1000000)
        {
            if (store[ans[p]] != 0)
                nums.erase(nums.find({ans[p], store[ans[p]]}));
            store[ans[p]] += 1;
            nums.insert({ans[p], store[ans[p]]});
        }
        if (ans[q] < 1000000)
        {
            if (store[ans[q]] != 0)
                nums.erase(nums.find({ans[q], store[ans[q]]}));
            store[ans[q]] += 1;
            nums.insert({ans[q], store[ans[q]]});
        }
        cout << (*nums.begin()).first << "\n";
    }
}