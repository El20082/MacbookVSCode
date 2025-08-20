#include <bits/stdc++.h>
using namespace std;

/*
using namespace __gnu_pbds;

// A new data structure is defined
// Please refer https : // goo.gl/WVDL6g
typedef tree<pair<int, int>, null_type, less<pair<int, int>>,
             rb_tree_tag, tree_order_statistics_node_update>
    ordered_map;

ordered_map pq;
*/
map<int, int> pq;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        pq[-x] += 1;
    }
    int minus = 0;
    for (int i = 1; i <= M; ++i)
    {
        int x, y;
        cin >> x >> y;
        if (x == 0 || y == 0)
            continue;
        if (y == N)
        {
            minus += x;
            continue;
        }
        /*
        if (y >= N / 2)
        {
            minus += x;
            x = -x;
            y = N - y;
        }
        */
        map<int, int> store;
        for (auto k : pq)
        {
            if (k.second == 0)
                continue;
            if (y - k.second < 0)
            {
                store[k.first] += y;
                break;
            }
            y -= k.second;
            store[k.first] += k.second;
        }
        for (auto k : store)
        {
            pq[k.first] -= k.second;
            pq[k.first + x] += k.second;
        }
    }
    for (auto k : pq)
    {
        for (int i = 0; i < k.second; ++i)
            cout << -k.first - minus << " ";
    }
    cout << "\n";
}