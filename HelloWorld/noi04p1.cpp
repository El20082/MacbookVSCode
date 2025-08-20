#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
using Tree = tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>;

Tree<int> tt;

#define int long long

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, add = 0, lim;
    cin >> N >> lim;
    int num = 0;
    for (int i = 1; i <= N; ++i)
    {
        char c;
        int k;
        cin >> c >> k;
        k -= add;
        if (c == 'I')
            if (k >= lim)
            {
                tt.push_back(-k);
                num += 1;
            }
            else if (c == 'A')
                add += k;
            else if (c == 'S')
            {
                lim += k;
                num = tt.order_of_key(lim);
            }
            else
            {
                if (k <= num)
                    cout << -find_by_order(k - 1) << "\n";
                else
                    cout << "-1\n";
            }
    }
    cout << num << "\n";
    /*
    tt.order_of_key(x); // count # of elements strictly less than x
    find_by_order(k);   // iterator of kth lowest element in set (0 index)
    */
}