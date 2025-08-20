#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;
template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    Tree<int> stt;
    int N;
    cin >> N;
    int arr[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    int cnt = 0;
    for (int i = N; i >= 1; ++i)
    {
        if (stt.(arr[i]) > 0)
        {
            cout << "-1" << endl;
            return 0;
        }
        cnt += stt.order_of_key(arr[i]);
        stt.insert(arr[i]);
    }
    cout << cnt << "\n";
}