#include <bits/stdc++.h>
using namespace std;

#define int long long

// goal: numbers are 1, 2, ..., N mod N + 1

int N, lim, mult;
int v[13];
vector<int> vals;

int calc(int targ)
{
    int ans = 0, cnt = 0;
    for (int i = 0; i <= lim; ++i)
    {
        if (((targ >> i) & 1) == 1)
        {
            ans += v[i];
            cnt += 1;
        }
    }
    if (cnt == 1)
        return -1;
    return ans;
}

void calc1(int targ)
{
    for (int i = 0; i <= lim; ++i)
        if (((targ >> i) & 1) == 1)
            vals.push_back(v[i]);
}

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    lim = log2(N);
    if (pow(2, lim + 1) - 2 - lim < N)
        lim += 1;
    mult = pow(2, lim + 1);
    for (int i = 0; i <= lim; ++i)
    {
        int cur = pow(2, i);
        cout << "?";
        for (int j = 0; j < N; ++j)
            cout << " " << cur + mult * j;
        cout << "\n";
        cout << flush;
        cin >> v[i];
    }
    // final choice
    int cnt = 0, cur = 1;
    cout << "?";
    while (cnt < N)
    {
        int x = calc(cur);
        if (x != -1)
        {
            cout << " " << x;
            cnt += 1;
        }
        cur += 1;
    }
    cout << "\n";
    cout << flush;
    // get final
    int fin;
    cin >> fin;
    calc1(fin % mult);
    // output
    cout << "! 1 " << vals.size() << "\n";
    cout << fin << "\n";
    cout << vals[0];
    for (int i = 1; i < vals.size(); ++i)
        cout << " " << vals[i];
    cout << "\n";
}
