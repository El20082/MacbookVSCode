#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#define int long long
using namespace std;
using namespace __gnu_pbds;
template <class T>
using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int32_t main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    Tree<int> tt;
    int N, M;
    cin >> N >> M;
    vector<tuple<int, int, int>> arr;
    for (int i = 0; i < N; ++i)
    {
        int x, y;
        cin >> x >> y;
        arr.push_back({x, y, 0});
    }
    for (int i = 0; i < M; ++i)
    {
        int x, y;
        cin >> x >> y;
        arr.push_back({x, y, 1});
    }
    sort(arr.begin(), arr.end());
    int ans = 0;
    for (auto k : arr)
    {
        if (get<2>(k) == 0)
            tt.insert(get<1>(k));
        else
            ans += tt.size() - tt.order_of_key(get<2>(k));
    }
    cout << ans << "\n";
}