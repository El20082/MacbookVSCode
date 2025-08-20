#include <bits/stdc++.h>
using namespace std;
using namespace __gnu_pbds;

typedef cc_hash_table<int, int, hash<int>> ht;

const int MAX_N = 200001;
const int p = 131;
const int p2 = 37;
const int M = 1e9 + 7;
int Pow[MAX_N];
int Pow2[MAX_N];
int h[MAX_N];
int h2[MAX_N];
string T;

void prepareP()
{
    Pow[0] = 1;
    Pow2[0] = 1;
    for (int i = 1; i < T.size(); ++i) {
        Pow[i] = ((long long)Pow[i - 1] * p) % M;
        Pow2[i] = ((long long)Pow2[i - 1] * p2) % M;
    }
}

void computeRollingHash()
{
    h[0] = 0;
    h2[0] = 0;
    for (int i = 0; i < T.size(); ++i)
    {
        if (i != 0) {
            h[i] = h[i - 1];
            h2[i] = h2[i - 1];
        }
        h[i] = (h[i] + ((long long)T[i] * Pow[i]) % M) % M;
        h2[i] = (h2[i] + ((long long)T[i] * Pow2[i]) % M) % M;
    }
}


long long fastExp(long long a, long long n)
{
    long long ans = 1;
    while (n > 0)
    {
        if (n & 1)
            ans = (ans * a) % M;
        a = (a * a) % M;
        n >>= 1;
    }
    return ans;
}

int hash_fast(int L, int R)
{
    if (L == 0)
        return h[R];
    int ans = 0;
    ans = ((h[R] - h[L - 1]) % M + M) % M;
    ans = ((long long)ans * fastExp(Pow[L], M - 2)) % M;
    return ans;
}

int hash_fast2(int L, int R)
{
    if (L == 0)
        return h2[R];
    int ans = 0;
    ans = ((h2[R] - h2[L - 1]) % M + M) % M;
    ans = ((long long)ans * fastExp(Pow2[L], M - 2)) % M;
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N >> T;
    prepareP();
    computeRollingHash();
    int low = 0;
    int high = N;
    int lastfound = -1;
    while (low < high)
    {
        int mid = low + (high - low) / 2;
        cc_hash_table<int> stuff;
        cc_hash_table<int> stuff2;
        bool found = false;
        for (int L = 0, R = mid - 1; R < T.size(); L++, R++)
        {
            int h = hash_fast(L, R);
            int h2 = hash_fast2(L, R);
            if (stuff.count(h) > 0 && stuff2.count(h2) > 0)
            {
                found = true;
                break;
            }
            stuff.insert(h);
            stuff2.insert(h2);
        }
        if (found) {
            lastfound = mid;
            low = mid + 1;
        }
        else
            high = mid;
    }

    if (lastfound != -1)
        cout << lastfound << "\n";
    else
        cout << 0 << "\n";
}