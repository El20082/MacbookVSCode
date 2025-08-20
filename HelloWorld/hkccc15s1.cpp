#include <bits/stdc++.h>
using namespace std;

long long mod = 1e9 + 7;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    map<long long, long long> mp;
    for (int i = 0; i < N; ++i)
    {
        long long a;
        cin >> a;
        if (mp.count(a) < 1)
            mp[a] = 0;
        mp[a] += 1;
    }
    long long arr[mp.size()];
    long long psa[mp.size()];
    arr[0] = 0;
    psa[0] = 0;
    int cnt = 1;
    for (auto k : mp)
    {
        arr[cnt] = k.first;
        psa[cnt] = k.second + psa[cnt - 1];
        cnt += 1;
    }
    long long r = mp.size();
    long long ans = 0;
    for (int i = 1; i <= mp.size(); ++i)
    {
        while (arr[r] + arr[i] > M)
            r--;
        if (i <= r)
        {
            int curn = psa[i] - psa[i - 1];
            ans = (ans + ((curn * (curn - 1) / 2) % mod)) % mod;
            ans = (ans + (((psa[r] - psa[i]) * curn) % mod)) % mod;
        }
        else
            break;
    }
    cout << ans << "\n";
}