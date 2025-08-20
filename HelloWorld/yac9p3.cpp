#include <bits/stdc++.h>
using namespace std;

set<int> p[1000002];
int remv[1000002];
int sieves[1000001];

void comp()
{
    for (int i = 2; i <= 1000000 / 2; ++i)
    {
        if (sieves[i] == 0)
        {
            sieves[i] = i;
            for (int j = 2; j <= 1000000 / i; ++j)
                sieves[i * j] = i;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    comp();
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (sieves[nxt] == 0)
            sieves[nxt] = nxt;
        p[max(1, i - sieves[nxt] + 2)].insert(i);
        remv[i + 1] = i;
    }
    set<int> cur;
    for (int i = 1; i <= N; ++i)
    {
        cur.insert(p[i].begin(), p[i].end());
        if (remv[i] != 0)
            cur.erase(remv[i]);
        if (cur.empty())
        {
            ans += N - i + 1;
        }
        else
        {
            ans += *cur.begin() - i;
        }
    }

    cout << ans << "\n";
}