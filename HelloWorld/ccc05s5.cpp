#include <bits/stdc++.h>
using namespace std;

long long N;
map<long long, int> mp;
set<long long> s;
vector<long long> v;
int BIT[100001];

void update(long long a, long long val)
{
    while (a <= 100001)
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
    cin >> N;
    long long ans = 0;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        s.insert(nxt);
        v.push_back(nxt);
    }
    int cnt = 1;
    for (auto k : s)
    {
        mp[k] = cnt;
        cnt += 1;
    }
    for (int i = 1; i <= N; ++i)
    {
        int nxt = mp[v[i - 1]];
        update(nxt, 1);
        ans += i - query(nxt) + 1;
    }
    cout << setprecision(10) << (double)ans / N << "\n";
}