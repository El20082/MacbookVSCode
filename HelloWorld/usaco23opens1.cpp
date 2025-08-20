#include <bits/stdc++.h>
using namespace std;

#define int long long

int psa[150001], store[150001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<int> v;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        v.push_back(x);
        store[i] = x;
    }
    sort(v.begin(), v.end());
    int ori = 0;
    for (int i = 1; i <= N; ++i)
    {
        psa[i] = psa[i - 1] + v[i - 1];
        ori += v[i - 1] * i;
    }
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        int val = store[a];
        if (val == b)
            cout << ori << "\n";
        else if (val < b)
        {
            int r = distance(v.begin(), lower_bound(v.begin(), v.end(), b)) + 1;
            int l = distance(v.begin(), lower_bound(v.begin(), v.end(), val)) + 1;
            cout << ori + b * (r - 1) - (psa[r - 1] - psa[l]) - val * l << "\n";
        }
        else
        {
            int l = distance(v.begin(), lower_bound(v.begin(), v.end(), b)) + 1;
            int r = distance(v.begin(), lower_bound(v.begin(), v.end(), val)) + 1;
            cout << ori + b * l + psa[r - 1] - psa[l - 1] - val * r << "\n";
        }
    }
    /*
    tt.order_of_key(x); // count # of elements strictly less than x
    find_by_order(k);   // iterator of kth lowest element in set (0 index)
    */
}