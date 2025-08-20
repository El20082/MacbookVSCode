#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    long W;
    cin >> N >> W;
    long vals[(int)1e5 + 1];
    fill(vals, vals + (int)1e5 + 1, LONG_MAX);
    long max_val = 0;
    for (int i = 0; i < N; ++i)
    {
        long cur_weight;
        int cur_val;
        cin >> cur_weight >> cur_val;
        for (int j = (int)1e5; j >= 1; --j)
        {
            if (vals[j] != LONG_MAX && j + cur_val <= 1e5 && vals[j] + cur_weight <= W)
            {
                vals[j + cur_val] = min(vals[j + cur_val], vals[j] + cur_weight);
                max_val = max(max_val, (long)(j + cur_val));
            }
        }
        if (cur_weight <= W)
        {
            vals[cur_val] = min(vals[cur_val], cur_weight);
            max_val = max(max_val, (long)cur_val);
        }
    }
    cout << max_val << endl;
}