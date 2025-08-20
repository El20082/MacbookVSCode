#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    string a, b;
    cin >> a >> b;
    if (a.size() > b.size())
    {
        swap(a, b);
        swap(N, M);
    }
    long long k = lcm(a.size(), b.size());
    set<int> vis;
    long long ans = 0;
    for (int i = 1; i <= a.size(); ++i)
    {
        if (vis.count(i) < 1)
        {
            map<char, int> mpa;
            map<char, int> mpb;
            vis.insert(i);
            mpa[a[i - 1]] = 1;
            mpb[b[i - 1]] = 1;
            int cur = (i + a.size()) % b.size();
            if (cur == 0)
                cur += b.size();
            while (cur != i)
            {
                vis.insert(cur);
                if (cur - 1 < a.size())
                {
                    if (mpa.count(a[cur - 1]) < 0)
                        mpa[a[cur - 1]] = 0;
                    mpa[a[cur - 1]] += 1;
                }
                if (mpb.count(b[cur - 1]) < 0)
                    mpb[b[cur - 1]] = 0;
                mpb[b[cur - 1]] += 1;
                cur = (cur + a.size()) % b.size();
                if (cur == 0)
                    cur += b.size();
            }
            for (auto k : mpa)
            {
                if (mpb.count(k.first) > 0)
                    ans += k.second * mpb[k.first];
            }
        }
    }
    cout << ans * a.size() * N / k << "\n";
}
