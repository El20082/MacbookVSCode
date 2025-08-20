#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> adjList[N + 1];
    for (int i = 0; i < M; ++i)
    {
        int a, b, l;
        cin >> a >> b >> l;
        adjList[a].push_back({b, l});
    }
    long d[N + 1];
    fill(d, d + N + 1, INT_MAX);
    d[1] = 0;
    int cur_v = 1;
    for (int i = 0; i < N - 1; ++i)
    {
        cout << cur_v << endl;
        int nxt_v = 0;
        int min_nxt = INT_MAX;
        for (auto x : adjList[cur_v])
        {
            cout << x.first << " " << x.second << endl;
            if (d[cur_v] + x.second >= d[x.first])
                continue;
            d[x.first] = d[cur_v] + x.second;
            cout << "update " << x.first << " " << d[x.first] << endl;
            if (min_nxt > d[x.first])
            {
                min_nxt = d[x.first];
                nxt_v = x.first;
            }
        }
        cur_v = nxt_v;
    }
    cout << "lengths" << endl;
    for (int i = 1; i <= N; ++i)
    {
        cout << d[i] << endl;
    }
}