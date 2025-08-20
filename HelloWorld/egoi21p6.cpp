#include <bits/stdc++.h>
using namespace std;

int l[100001], r[100001];
vector<int> fwd, bwd;
vector<int> met;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int s, t, m, n;
    cin >> s >> t >> m >> n;
    for (int i = 1; i <= t; ++i)
        cin >> l[i];
    for (int i = 1; i <= t; ++i)
        cin >> r[i];

    for (int i = 0; i < m; ++i)
    {
        int x;
        cin >> x;
        fwd.push_back(x);
    }
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        bwd.push_back(x);
    }

    // (s + diff)/2

    int rl = 0, rr = 0;
    for (int l = 0; l < m; ++l)
    {
        int nrl = rl;
        for (int i = rl; i <= rr; ++i)
        {
            if (bwd[i] + s * 2 < fwd[l])
            {
                nrl += 1;
                continue;
            }
            met.push_back((s + abs(fwd[l] - bwd[i])) / 2);
        }
        while (rr + 1 < n && fwd[l] + s * 2 > bwd[rr + 1])
        {
            rr += 1;
            met.push_back((s + abs(fwd[l] - bwd[rr])) / 2);
        }
        rl = nrl;
    }

    sort(met.begin(), met.end());
    int ind = 0;
    for (auto k : met)
    {
        while (ind <= t && k >= r[ind])
            ind += 1;
        if (ind == t + 1)
            break;
        if (k > l[ind])
        {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
}