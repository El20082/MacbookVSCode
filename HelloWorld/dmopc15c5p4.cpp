#include <bits/stdc++.h>
using namespace std;

string base3(long long x)
{
    if (x == 0)
        return "";
    string ans = base3(x / 3);
    ans = ans + to_string(x % 3);
    return ans;
}

string lasts(string s, int pos, bool tight)
{
    if (pos == s.size())
        return "";
    if (s[pos] == '2')
        return "1" + lasts(s, pos + 1, false);
    if (tight)
        return s[pos] + lasts(s, pos + 1, true);
    return "1" + lasts(s, pos + 1, false);
}

long long base10(string x)
{
    long long pow = 1;
    long long ans = 0;
    for (int i = x.size() - 1; i >= 0; --i)
    {
        ans += ((int)(x[i]) - (int)('0')) * pow;
        pow *= 2;
    }
    return ans;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int z = 0; z < Q; ++z)
    {
        long long l, r;
        cin >> l >> r;
        l -= 1;
        string ls = base3(l), rs = base3(r);
        ls = lasts(ls, 0, true), rs = lasts(rs, 0, true);
        long long lnum = base10(ls), rnum = base10(rs);
        cout << rnum - lnum << "\n";
    }
}