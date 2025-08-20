#include <bits/stdc++.h>
using namespace std;

vector<pair<long long, long long>> all[200001];
long long sizes[200001];
long long N, K;
long long num[200001];
long long vis[200001];

long long find_size(long long node, long long parent)
{
    sizes[node] = num[node];
    for (auto k : all[node])
    {
        if (k.first != parent)
        {
            sizes[node] += find_size(k.first, node);
        }
    }
    return sizes[node];
}

long long centroid(long long node, long long parent)
{
    for (auto k : all[node])
    {
        if (k.first != parent && sizes[k.first] * 2 > K)
        {
            return centroid(k.first, node);
        }
    }
    return node;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> K >> N;
    long long str = -1;
    for (long long i = 0; i < K; ++i)
    {
        long long a;
        cin >> a;
        if (i == 0)
            str = a;
        num[a] += 1;
    }
    for (long long i = 0; i < N - 1; ++i)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        all[a].push_back({b, c});
        all[b].push_back({a, c});
    }
    find_size(str, -1);
    long long cent = centroid(str, -1);
    cout << "cent " << cent << endl;
    queue<pair<long long, long long>> que;
    que.push({cent, 0});
    while (!que.empty())
    {
        auto a = que.front();
        que.pop();
        for (auto k : all[a.first])
        {
            if ((vis[k.first] == 0 && k.first != cent) || a.second + k.second < vis[k.first])
            {
                vis[k.first] = a.second + k.second;
                que.push({k.first, vis[k.first]});
            }
        }
    }
    long long cnt = 0;
    for (long long i = 1; i <= N; ++i)
    {
        cnt += num[i] * vis[i];
    }
    cout << cnt << "\n";
}