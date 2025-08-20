#include <bits/stdc++.h>
using namespace std;
#define int long long

multiset<int> pens[200001];
int tops[200001][2]; // 0: max, 1: second
set<int> fir;
set<int> snd;

pair<int, int> store[200001];

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, Q;
    cin >> N >> M >> Q;
    memset(tops, -1, sizeof(tops));
    for (int i = 1; i <= N; ++i)
    {
        int c, p;
        cin >> c >> p;
        pens[c].insert(-p);
        if (tops[c][0] < p)
            tops[c][0] = p;
        else if (tops[c][1] < p)
            tops[c][1] = p;
        store[i] = {c, p};
    }
    int ans = 0;
    bool check = false;
    for (int i = 1; i <= M; ++i)
    {
        if (tops[i][0] != -1)
        {
            fir.insert(tops[i][0]);
            if (tops[i][1] != -1)
                snd.insert(tops[i][1]);
            ans += tops[i][0];
        }
        else
            check = true;
    }
    if (check)
        cout << ans + *prev(snd.end()) << "\n";
    else
        cout << max(ans, ans + *prev(snd.end()) - *fir.begin()) << "\n";
    for (int zz = 0; zz < Q; ++zz)
    {
        int cmd, i, x;
        cin >> cmd >> i >> x;
        if (cmd == 1)
        {
            // ith pen from c to x
            // c: top1, top2
            // x: top1, top2
            int c = store[i].first, p = store[i].second;
            pens[c].erase(pens[c].find(-p));
            pens[x].insert(-p);
            int a, b;
            if (!pens[c].empty())
                a = -*pens[c].begin();
            else
                a = 0;
            if (!pens[x].empty())
                b = -*pens[x].begin();
            else
                b = 0;
            ans += a + b - max((long long)0, tops[c][0]) - max((long long)0, tops[x][0]);
            if (tops[c][0] != -1)
                fir.erase(fir.find(tops[c][0]));
            if (tops[x][0] != -1)
                fir.erase(fir.find(tops[x][0]));
            if (tops[c][1] != -1)
                snd.erase(snd.find(tops[c][1]));
            if (tops[x][1] != -1)
                snd.erase(snd.find(tops[x][1]));
            if (pens[c].empty())
            {
                tops[c][0] = -1;
                tops[c][1] = -1;
                check = true;
            }
            else if (pens[c].size() == 1)
            {
                tops[c][0] = -*pens[c].begin();
                tops[c][1] = -1;
            }
            else
            {
                tops[c][0] = -*pens[c].begin();
                tops[c][1] = -*next(pens[c].begin());
            }
            if (pens[x].empty())
            {
                tops[x][0] = -1;
                tops[x][1] = -1;
                check = true;
            }
            else if (pens[x].size() == 1)
            {
                tops[x][0] = -*pens[x].begin();
                tops[x][1] = -1;
            }
            else
            {
                tops[x][0] = -*pens[x].begin();
                tops[x][1] = -*next(pens[x].begin());
            }
            if (tops[c][0] != -1)
                fir.insert(tops[c][0]);
            if (tops[x][0] != -1)
                fir.insert(tops[x][0]);
            if (tops[c][1] != -1)
                snd.insert(tops[c][1]);
            if (tops[x][1] != -1)
                snd.insert(tops[x][1]);
            store[i].first = x;
        }
        else
        {
            // ith pen to prettiness x
            int c = store[i].first, orip = store[i].second;
            pens[c].erase(pens[c].find(-orip));
            pens[c].insert(-x);
            if (tops[c][0] != -1)
                fir.erase(fir.find(tops[c][0]));
            if (tops[c][1] != -1)
                snd.erase(snd.find(tops[c][1]));
            if (pens[c].empty())
            {
                tops[c][0] = -1;
                tops[c][1] = -1;
                check = true;
            }
            else if (pens[c].size() == 1)
            {
                tops[c][0] = -*pens[c].begin();
                tops[c][1] = -1;
            }
            else
            {
                tops[c][0] = -*pens[c].begin();
                tops[c][1] = -*next(pens[c].begin());
            }
            if (tops[c][0] != -1)
                fir.insert(tops[c][0]);
            if (tops[c][1] != -1)
                snd.insert(tops[c][1]);
            int a;
            if (pens[c].empty())
                a = 0;
            else
                a = (-*pens[c].begin());
            ans += a - max((long long)0, tops[c][0]);
            store[i].second = x;
        }
        if (check)
            cout << ans + *prev(snd.end()) << "\n";
        else
            cout << max(ans, ans + *prev(snd.end()) - *fir.begin()) << "\n";
    }
}

// 1: 40(2), 30(1), 10(4), 0(3)
// 2: 20(5)
// 3: