#include <bits/stdc++.h>
using namespace std;

const int MAX_N = 1000000;
const int p = 131;
const int M = 1e9 + 7;
int Pow[MAX_N];
int hP[MAX_N];
int hT[MAX_N];
string T, P;
set<int> targ;
set<int> cont;

void prepareP()
{
    Pow[0] = 1;
    for (int i = 1; i < T.size(); ++i)
        Pow[i] = ((long long)Pow[i - 1] * p) % M;
}

void computeRollingHashP()
{
    hP[0] = 0;
    for (int i = 0; i < P.size(); ++i)
    {
        if (i != 0)
            hP[i] = hP[i - 1];
        hP[i] = (hP[i] + ((long long)P[i] * Pow[i]) % M) % M;
    }
}

void computeRollingHashT()
{
    hT[0] = 0;
    for (int i = 0; i < T.size(); ++i)
    {
        if (i != 0)
            hT[i] = hT[i - 1];
        hT[i] = (hT[i] + ((long long)T[i] * Pow[i]) % M) % M;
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

int hash_fast_P(int L, int R)
{
    if (L == 0)
        return hP[R];
    int ans = 0;
    ans = ((hP[R] - hP[L - 1]) % M + M) % M;
    ans = ((long long)ans * fastExp(Pow[L], M - 2)) % M;
    return ans;
}

int hash_fast_T(int L, int R)
{
    if (L == 0)
        return hT[R];
    int ans = 0;
    ans = ((hT[R] - hT[L - 1]) % M + M) % M;
    ans = ((long long)ans * fastExp(Pow[L], M - 2)) % M;
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> P >> T;
    P = P + P;
    prepareP();
    computeRollingHashP();
    computeRollingHashT();
    for (int L = 0, R = P.size() / 2 - 1; R < P.size(); L++, R++)
    {
        int comp = hash_fast_P(L, R);
        targ.insert(comp);
    }
    for (int L = 0, R = P.size() / 2 - 1; R < T.size(); L++, R++)
    {
        int comp = hash_fast_T(L, R);
        if (targ.count(comp) > 0)
            cont.insert(comp);
    }
    cout << cont.size() << "\n";
}