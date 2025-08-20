#include <bits/stdc++.h>
using namespace std;

set<long long> repl;
vector<pair<long long, long long>> v;
long long ori[100001];
long long mod = 1e9 + 9;
bool wdym;

long long exp(long long a, long long n)
{
    long long ans = 1;
    while (n > 0)
    {
        if (n & 1)
            ans = (ans * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return ans % mod;
}

int valid(int n, int inputSeq[])
{
    long long f = 0;
    wdym = false;
    for (long long i = 1; i <= n; ++i)
    {
        if (inputSeq[i - 1] <= n)
        {
            f = i;
            ori[i] = inputSeq[i - 1];
            break;
        }
    }
    if (f == 0)
        wdym = true;
    for (long long i = f + 1; i <= n; ++i)
    {
        ori[i] = (ori[i - 1] + 1) % n;
        if (ori[i] == 0)
            ori[i] += n;
        if (inputSeq[i - 1] <= n && inputSeq[i - 1] != ori[i])
            return false;
        if (inputSeq[i - 1] > n)
        {
            if (repl.count(inputSeq[i - 1]) < 1)
            {
                v.push_back({inputSeq[i - 1], ori[i]});
                repl.insert(inputSeq[i - 1]);
            }
            else
                return false;
        }
    }
    for (long long i = f - 1; i >= 1; --i)
    {
        ori[i] = (ori[i + 1] - 1 + n) % n;
        if (ori[i] == 0)
            ori[i] += n;
        if (inputSeq[i - 1] <= n && inputSeq[i - 1] != ori[i])
            return false;
        if (inputSeq[i - 1] > n)
        {
            if (repl.count(inputSeq[i - 1]) < 1)
            {
                v.push_back({inputSeq[i - 1], ori[i]});
                repl.insert(inputSeq[i - 1]);
            }
            else
                return false;
        }
    }
    return true;
}

int replacement(int n, int gondolaSeq[], int replacementSeq[])
{
    valid(n, gondolaSeq);
    sort(v.begin(), v.end());
    long long ind = 0, l = n;
    for (auto k : v)
    {
        replacementSeq[ind] = k.second;
        ind += 1;
        for (int i = l + 1; i < k.first; ++i)
        {
            replacementSeq[ind] = i;
            ind += 1;
        }
        l = k.first;
    }
    return ind;
}

int countReplacement(int n, int inputSeq[])
{
    if (!valid(n, inputSeq))
        return 0;
    sort(v.begin(), v.end());
    long long ans = 1;
    long long x = v.size(), l = n;
    for (auto k : v)
    {
        ans = (ans * exp(x, k.first - l - 1)) % mod;
        cout << "mult " << x << " " << k.first - l - 1 << "\n";
        cout << ans << "\n";
        l = k.first;
        x -= 1;
    }
    if (wdym)
        ans = (ans * n) % mod;
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    // 16 -> 64
    // 18 -> 59
    // 12 -> 61
    int inputSeq[21] = {14, 15, 64, 17, 59, 19, 20, 21, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 61, 13};
    cout << countReplacement(21, inputSeq) << "\n";
}