#include <bits/stdc++.h>
using namespace std;

int N;
set<int> add[200001];
set<int> s;
int ans[200001];
long long BIT[200001];

void update(long long a, long long val)
{
    while (a <= N)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & -a;
    }
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        add[x].insert(-i);
    }
    for (int i = N; i >= 1; --i)
    {
        s.insert(add[i].begin(), add[i].end());
        if (s.empty())
        {
            cout << -1 << "\n";
            return 0;
        }
        ans[i] = -(*s.begin());
        s.erase(s.begin());
    }

    int anss = 0;
    for (int i = 1; i <= N; ++i)
    {
        anss += query(N) - query(ans[i]);
        update(ans[i], 1);
    }

    cout << "\n";
    cout << anss << "\n";
}