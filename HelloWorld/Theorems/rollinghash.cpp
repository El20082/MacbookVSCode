#include <bits/stdc++.h>
using namespace std;

const int MAX_N = 1000000;
const int p = 131;
const int M = 1e9 + 7;
int Pow[MAX_N];
int h[MAX_N];
string T, P;

void prepareP()
{
    Pow[0] = 1;
    for (int i = 1; i < T.size(); ++i)
        Pow[i] = ((long long)Pow[i - 1] * p) % M;
}

void computeRollingHash()
{
    h[0] = 0;
    for (int i = 0; i < T.size(); ++i)
    {
        if (i != 0)
            h[i] = h[i - 1];
        h[i] = (h[i] + ((long long)T[i] * Pow[i]) % M) % M;
    }
}

int computeHash(string s)
{
    int output = 0;
    for (int i = 0; i < P.size(); ++i)
        output = (output + ((long long)P[i] * Pow[i]) % M) % M;
    return output;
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

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T >> P;
    prepareP();
    computeRollingHash();
    int targetHash = computeHash(P);
    for (int L = 0, R = P.size() - 1; R < T.size(); L++, R++)
    {
        if (targetHash == hash_fast(L, R))
        {
            cout << L << "\n";
            return 0;
        }
    }
    cout << -1 << "\n";
}