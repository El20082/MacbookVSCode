#include <bits/stdc++.h>
using namespace std;

pair<long, long> dsu[1502][1502];

pair<long, long> find(long i, long j)
{
    if (dsu[i][j].first == i && dsu[i][j].second == j)
        return {i, j};
    else
    {
        dsu[i][j] = find(dsu[i][j].first, dsu[i][j].second);
        return dsu[i][j];
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N;
    cin >> N;
    set<pair<long, long>> adjList[N + 2][N + 2];
    bool signs[N + 2][N + 2];
    long costs_i[N + 1];
    long costs_j[N + 1];
    for (long i = 1; i <= N; ++i)
    {
        string k;
        cin >> k;
        for (long j = 1; j <= N; ++j)
        {
            if (k[j - 1] == 'R')
            {
                adjList[i][j + 1].insert({i, j});
                dsu[i][j] = {i, j + 1};
                signs[i][j] = true;
            }
            else
            {
                adjList[i + 1][j].insert({i, j});
                dsu[i][j] = {i + 1, j};
                signs[i][j] = false;
            }
        }
        cin >> costs_i[i];
        dsu[i][N + 1] = {i, N + 1};
    }
    dsu[N + 1][N + 1] = {N + 1, N + 1};
    for (int i = 1; i <= N; ++i)
    {
        cin >> costs_j[i];
        dsu[N + 1][i] = {N + 1, i};
    }
    long ans = 0;
    for (int i = 1; i <= N + 1; ++i)
    {
        for (int j = 1; j <= N + 1; ++j)
        {
            dsu[i][j] = find(i, j);
            if (dsu[i][j].first != i || dsu[i][j].second != j)
            {
                if (dsu[i][j].first == N + 1)
                {
                    ans += costs_j[dsu[i][j].second];
                }
                else
                {
                    ans += costs_i[dsu[i][j].first];
                }
            }
        }
    }
    cout << ans << endl;
    long Q;
    cin >> Q;
    for (long i = 0; i < Q; ++i)
    {
        long a, b;
        cin >> a >> b;
        long cost = -1;
        if (dsu[a][b].first == N + 1)
            cost = costs_j[dsu[a][b].second];
        else
            cost = costs_i[dsu[a][b].first];
        long cnt = 0;
        if (signs[a][b])
        {
            adjList[a][b + 1].erase(adjList[a][b + 1].find({a, b}));
            dsu[a][b] = dsu[a + 1][b];
            adjList[a + 1][b].insert({a, b});
            signs[a][b] = false;
        }
        else
        {
            adjList[a + 1][b].erase(adjList[a + 1][b].find({a, b}));
            dsu[a][b] = dsu[a][b + 1];
            adjList[a][b + 1].insert({a, b});
            signs[a][b] = true;
        }
        queue<pair<long, long>> que;
        que.push({a, b});
        while (!que.empty())
        {
            pair<long, long> cur = que.front();
            que.pop();
            cnt++;
            for (auto x : adjList[cur.first][cur.second])
                que.push(x);
        }
        ans -= cost * cnt;
        if (dsu[a][b].first == N + 1)
            ans += costs_j[dsu[a][b].second] * cnt;
        else
            ans += costs_i[dsu[a][b].first] * cnt;
        cout << ans << endl;
    }
}