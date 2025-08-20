#include <bits/stdc++.h>
using namespace std;

int a[1000001], b[1000001];
set<int> nums[1000001];
// number x at pos {...}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        cin >> b[i];
        nums[b[i]].insert(i);
    }
    for (int i = 1; i <= N; ++i)
    {
        cin >> b[i];
    }
    int cnt = 0;
    vector<pair<int, int>> v;
    for (int i = 1; i <= N; ++i)
    {
        if (a[i] != b[i])
        {
            cnt += 1;
            // a[i] found at b[s]
            int s = *nums[a[i]].begin();
            v.push_back({i, s});
            nums[b[s]].erase(s);
            nums[b[i]].erase(i);
            nums[b[i]].insert(s);
            // swap i and s
            int store = b[i];
            b[i] = b[s];
            b[s] = store;
        }
        else
            nums[b[i]].erase(i);
    }
    cout << cnt << "\n";
    for (auto k : v)
        cout << k.first << " " << k.second << "\n";
}