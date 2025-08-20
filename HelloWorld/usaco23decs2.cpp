#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int a_to[N + 1];
    int b_to[N + 1];
    int a[K + 1];
    int b[K + 1];
    set<int> all;
    set<int> poss;
    for (int i = 1; i <= K; ++i)
    {
        cin >> a[i];
        a_to[a[i]] = i;
        all.insert(a[i]);
    }
    for (int i = 1; i <= K; ++i)
    {
        cin >> b[i];
        b_to[b[i]] = i;
        if (all.count(b[i]) > 0)
            poss.insert(b[i]);
        else
            all.insert(b[i]);
    }
    if (poss.size() == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    int ans = 1;
    map<pair<int, int>, bool> fwdchck;
    map<pair<int, int>, bool> bwdchck;
    for (int x : poss)
    {
        int cnt_fwd = 1;
        int cnt_bwd = 1;
        for (int y : poss)
        {
            if (x != y)
            {
                if (fwdchck.count({x, y}) > 0 || bwdchck.count({x, y}) > 0)
                {
                    continue;
                }
                int fwda = a_to[y] - a_to[x];
                if (fwda < 0)
                    fwda += K;
                int fwdb = b_to[y] - b_to[x];
                if (fwdb < 0)
                    fwdb += K;
                if (fwda == fwdb)
                {
                    cnt_fwd += 1;
                    fwdchck[{x, y}] = true;
                    fwdchck[{y, x}] = true;
                }
                else
                {
                    fwdchck[x][y] = -1;
                    fwdchck[y][x] = -1;
                }
                if (fwda == K - fwdb)
                {
                    cnt_bwd += 1;
                    bwdchck[x][y] = 1;
                    bwdchck[y][x] = 1;
                }
                else
                {
                    bwdchck[x][y] = -1;
                    bwdchck[y][x] = -1;
                }
            }
        }
        ans = max(ans, max(cnt_fwd, cnt_bwd));
    }
    cout << ans + N - all.size() << endl;
}