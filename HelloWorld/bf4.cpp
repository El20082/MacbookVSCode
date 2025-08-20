#include <bits/stdc++.h>
using namespace std;

const long long M = 1e9 + 7;
const int p = 257;
const long long invers = 70038911;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string x, f;
    cin >> x >> f;
    long long num = 0;
    long long lastpwr = 1;
    for (int i = 0; i < f.length(); ++i)
    {
        num = (num + (f[i] * lastpwr) % M) % M;
        lastpwr = (lastpwr * p) % M;
    }
    long long psa[x.length()];
    fill(psa, psa + x.length(), 0);
    psa[0] = x[0];
    lastpwr = p;
    for (int i = 1; i < x.length(); ++i)
    {
        psa[i] = (psa[i - 1] + (x[i] * lastpwr) % M) % M;
        lastpwr = (lastpwr * p) % M;
    }
    lastpwr = invers;
    if (psa[f.length() - 1] == num)
    {
        cout << 0 << endl;
        return 0;
    }
    for (int L = 1, R = f.length(); R < x.size(); ++L, ++R)
    {
        if (((((psa[R] - psa[L - 1]) % M + M) % M) * lastpwr) % M == num)
        {
            cout << L << endl;
            return 0;
        }
        lastpwr = (lastpwr * invers) % M;
    }
    cout << -1 << endl;
}