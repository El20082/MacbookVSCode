#include <bits/stdc++.h>
using namespace std;

#define int long long

map<int, int> mp, psa;
vector<tuple<int, int, int>> adjList[100001];

void dfs(int x, int ldif, int s)
{
    int ans = 0;
    for (auto k : adjList[x])
    {
        if (get<1>(k) <= ldif)
            dfs(get<0>(k), ldif, s + get<2>(k));
        else
        {
            mp[ldif] = max(mp[ldif], s);
            dfs(get<0>(k), get<1>(k), s + get<2>(k));
        }
    }
    mp[ldif] = max(mp[ldif], s);
}

int dfssmall(int x, int dif, int numtake, int mm)
{
    if (numtake > mm)
        return 0;
    int ans = 0;
    for (auto k : adjList[x])
    {
        if (dif >= get<1>(k))
            ans = max(ans, get<2>(k) + dfssmall(get<0>(k), dif, numtake, mm));
        else if (numtake + 1 <= mm)
            ans = max(ans, get<2>(k) + dfssmall(get<0>(k), dif, numtake + 1, mm));
    }
    return ans;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 2; i <= N; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adjList[a].push_back({i, b, c});
    }
    int M;
    cin >> M;
    if (M <= 1000)
    {
        for (int i = 1; i <= M; ++i)
        {
            int dif, mm;
            cin >> dif >> mm;
            cout << dfssmall(1, dif, 0, mm) << "\n";
        }
    }
    else
    {
        dfs(1, 0, 0);
        int summ = 0;
        for (auto k : mp)
        {
            psa[k.first] = max(k.second, summ);
            summ = psa[k.first];
        }
        for (int i = 1; i <= M; ++i)
        {
            int d, m;
            cin >> d >> m;
            auto x = psa.upper_bound(d);
            cout << (*prev(x)).second << "\n";
        }
    }
}