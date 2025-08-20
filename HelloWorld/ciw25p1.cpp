#include <bits/stdc++.h>
using namespace std;

vector<tuple<int, int, int, int, int>> mand, op;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int mans = 0;
    for (int i = 0; i < N; ++i)
    {
        int s, f, b, e, m, v;
        cin >> s >> f >> b >> e >> m >> v;
        if (m)
        {
            mand.push_back({s, f, b, e, v});
            mans += v * (f - s + 1) * (e - b + 1);
        }
        else
            op.push_back({s, f, b, e, v});
    }
    int ans = -1;
    for (int zz = 0; zz < pow(2, op.size()); ++zz)
    {
        vector<tuple<int, int, int, int, int>> cur;
        for (auto k : mand)
            cur.push_back(k);
        int x = zz, j = 0, val = 0;
        while (x > 0)
        {
            if (x % 2 == 1)
            {
                int s = get<0>(op[j]), f = get<1>(op[j]), b = get<2>(op[j]), e = get<3>(op[j]), v = get<4>(op[j]);
                x -= 1;
                cur.push_back(op[j]);
                val += v * (f - s + 1) * (e - b + 1);
            }
            x /= 2;
            j += 1;
        }
        if (cur.size() < M)
            continue;
        bool poss = true;
        for (int i = 0; i < cur.size(); ++i)
        {
            for (int j = 0; j < cur.size(); ++j)
            {
                if (i == j)
                    continue;
                int s = get<0>(cur[i]), f = get<1>(cur[i]), b = get<2>(cur[i]), e = get<3>(cur[i]), v = get<4>(cur[i]);
                int s1 = get<0>(cur[j]), f1 = get<1>(cur[j]), b1 = get<2>(cur[j]), e1 = get<3>(cur[j]), v1 = get<4>(cur[j]);
                if (f1 < s || f < s1)
                    continue;
                if (e1 < b || e < b1)
                    continue;
                poss = false;
                break;
            }
            if (!poss)
                break;
        }
        if (poss)
            ans = max(ans, val);
    }
    if (ans == -1)
        cout << -1 << "\n";
    else
        cout << mans + ans << "\n";
}