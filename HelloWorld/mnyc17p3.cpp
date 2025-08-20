#include <bits/stdc++.h>
using namespace std;

const long long M = 1e9 + 7;
const int p = 27;
const long long invers = 370370373;
long long pinv[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string a, b;
    cin >> a >> b;
    long long psaa[a.length()], psab[b.length()];
    psaa[0] = a[0];
    psab[0] = b[0];
    long long exp = p;
    for (int i = 1; i < a.length(); ++i)
    {
        psaa[i] = (psaa[i - 1] + (a[i] * exp) % M) % M;
        exp = (exp * p) % M;
    }
    exp = p;
    for (int i = 1; i < b.length(); ++i)
    {
        psab[i] = (psab[i - 1] + (b[i] * exp) % M) % M;
        exp = (exp * p) % M;
    }
    pinv[0] = (long long)1;
    for (int i = 1; i < a.length(); ++i)
        pinv[i] = (pinv[i - 1] * invers) % M;

    for (int i = min(a.length(), b.length()); i >= 1; --i)
    {
        long long vala = 0;
        if (a.length() == i)
            vala = (psaa[a.length() - 1] * pinv[a.length() - i]) % M;
        else
            vala = (((psaa[a.length() - 1] - psaa[a.length() - 1 - i] + M) % M) * pinv[a.length() - i]) % M;
        long long valb = psab[i - 1];
        if (vala == valb && a.substr(a.length() - i, a.length()) == b.substr(0, i))
        {
            cout << a + b.substr(i, b.length()) << endl;
            return 0;
        }
    }
    cout << a + b << endl;
}