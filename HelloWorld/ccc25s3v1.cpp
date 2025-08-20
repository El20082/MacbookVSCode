#include <bits/stdc++.h>
using namespace std;
#define int long long

multiset<int> pens[200001];
pair<int, int> store[200001];

set<int> snds;

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, Q;
    cin >> N >> M >> Q;
    for (int i = 1; i <= N; ++i)
    {
        int c, p;
        cin >> c >> p;
        pens[c].insert(p);
        store[i] = {c, p};
    }
    int ans = 0;
    bool check = false;
    int fir = LLONG_MAX, snd = -1;
    for (int i = 1; i <= M; ++i)
    {
        if (!pens[i].empty())
        {
            fir = min(fir, *prev(pens[i].end()));
            ans += *prev(pens[i].end());
            if (pens[i].size() > 1)
            {
                snds.insert(*prev(prev(pens[i].end())));
                snd = max(snd, *prev(prev(pens[i].end())));
            }
        }
        else
            check = true;
    }
    if (check)
        cout << ans + snd << "\n";
    else if (snd != -1)
        cout << max(ans, ans + snd - fir) << "\n";
    else
        cout << ans << "\n";
    for (int zz = 0; zz < Q; ++zz)
    {
        int cmd, i, x;
        cin >> cmd >> i >> x;
        int c = store[i].first, p = store[i].second;
        if (cmd == 1)
        {
            // ith pen from c to x
            int c = store[i].first, p = store[i].second;
            // c: top1, top2
            // x: top1, top2
            pens[c].erase(pens[c].find(p));
            pens[x].insert(p);
            store[i].first = x;
            ans = 0;
            check = false;
            fir = LLONG_MAX;
            snd = -1;
            for (int i = 1; i <= M; ++i)
            {
                if (!pens[i].empty())
                {
                    fir = min(fir, *prev(pens[i].end()));
                    ans += *prev(pens[i].end());
                    if (pens[i].size() > 1)
                        snd = max(snd, *prev(prev(pens[i].end())));
                }
                else
                    check = true;
            }
        }
        else
        {
            // ith pen to prettiness x
            int pfir = *prev(pens[c].end()), psnd = -1;
            if (pens[c].size() > 0)
                psnd = *prev(prev(pens[c].end()));
            pens[c].erase(pens[c].find(p));
            pens[c].insert(x);
            int nfir = *prev(pens[c].end()), nsnd = -1;
            if (psnd != -1)
                snds.erase(snds.find(psnd));
            if (nsnd != -1)
                snds.insert(nsnd);
            if (pens[c].size() > 0)
                nsnd = *prev(prev(pens[c].end()));
            if (pfir != nfir)
            {
                ans += nfir - pfir;
                if (snds.empty())
                    snd = -1;
                else
                    snd = *prev(snds.end());
            }
            else if (psnd != nsnd)
            {
                if (snds.empty())
                    snd = -1;
                else
                    snd = *prev(snds.end());
            }
            store[i].second = x;
        }
        if (check)
            cout << ans + snd << "\n";
        else if (snd != -1)
            cout << max(ans, ans + snd - fir) << "\n";
        else
            cout << ans << "\n";
    }
}

// 1: 40(2), 30(1), 10(4), 0(3)
// 2: 20(5)
// 3: