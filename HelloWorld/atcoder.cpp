#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
pair<int, int> pos[3001];
int p[3001], h[3001];
map<int, int> dist[3001];

void initialize()
{
    for (int i = 1; i <= 3000; ++i)
        p[i] = i;
}

int findp(int x)
{
    if (p[x] == x)
        return x;
    return p[x] = findp(p[x]);
}

void merge(int a, int b)
{
    a = findp(a);
    b = findp(b);
    if (a == b)
        return;
    if (h[a] > h[b])
        swap(a, b);
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    initialize();
    for (int i = 1; i <= N; ++i)
        cin >> pos[i].first >> pos[i].second;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            int d = abs(pos[i].first - pos[j].first) + abs(pos[i].second - pos[j].second);
            dist[i].insert({d, j});
            dist[j].insert({d, i});
        }
    }
    for (int zz = 0; zz < Q; ++zz)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            N += 1;
            cin >> pos[N].first >> pos[N].second;
            for (int i = 1; i <= N; ++i)
            {
                int j = findp(i);
                int d = abs(pos[N].first - pos[j].first) + abs(pos[N].second - pos[j].second);
                dist[N].insert({d, j});
                dist[j].insert({d, N});
            }
        }
        else if (cmd == 2)
        {
            vector<pair<int, int>> mm;
            int cur = INT_MAX;
            for (int i = 1; i <= N; ++i)
            {
                if (i != findp(i))
                    continue;
                if (cur > (*dist[i].begin()).first)
                {
                    cur = (*dist[i].begin()).first;
                    mm.clear();
                    for (auto k : dist[i])
                    {
                        if (k.first == cur)
                            mm.push_back({i, k.second});
                        else
                            break;
                    }
                }
                else if (cur == (*dist[i].begin()).first)
                {
                    for (auto k : dist[i])
                    {
                        if (k.first == cur)
                            mm.push_back({i, k.second});
                        else
                            break;
                    }
                }
            }
            if (mm.empty())
            {
                cout << -1 << "\n";
                continue;
            }
            cout << cur << "\n";
            for (auto k : mm)
            {
                int a = k.first, b = k.second;
                a = findp(a);
                b = findp(b);
                merge(a, b);
                dist[a][b] = INT_MAX;
                dist[b][a] = INT_MAX;
                for (int i = 1; i <= N; ++i)
                {
                    if (i != findp(i))
                        continue;
                    if (i == b)
                        continue;
                    dist[b][i] = min(dist[a][i], dist[b][i]);
                    dist[i][b] = dist[b][i];
                }
            }
        }
        else
        {
            int a, b;
            cin >> a >> b;
            a = findp(a);
            b = findp(b);
            if (a == b)
                cout << "Yes\n";
            else
                cout << "No\n";
        }
    }
}