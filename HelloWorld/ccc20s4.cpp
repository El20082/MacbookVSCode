#include <bits/stdc++.h>
using namespace std;

int psaa[2000001], psab[2000001], psac[2000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    int a = 0, b = 0, c = 0;
    set<int> check;
    for (int i = 1; i <= s.length(); ++i)
    {
        if (s[i - 1] == 'A')
        {
            a += 1;
            psaa[i] += 1;
            check.insert(i);
        }
        else if (s[i - 1] == 'B')
        {
            b += 1;
            psab[i] += 1;
        }
        else
        {
            c += 1;
            psac[i] += 1;
        }
        psaa[i] += psaa[i - 1];
        psab[i] += psab[i - 1];
        psac[i] += psac[i - 1];
    }
    for (int i = s.length() + 1; i <= s.length() * 2; ++i)
    {
        if (s[i - s.length() - 1] == 'A')
            psaa[i] += 1;
        else if (s[i - s.length() - 1] == 'B')
            psab[i] += 1;
        else
            psac[i] += 1;
        psaa[i] += psaa[i - 1];
        psab[i] += psab[i - 1];
        psac[i] += psac[i - 1];
    }
    if (a == 0)
    {
        if (b == 0 || c == 0)
        {
            cout << 0 << "\n";
            return 0;
        }
        int ans = s.length();
        for (int i = 1; i <= s.length(); ++i)
            if (s[i - 1] == 'B')
                ans = min(ans, psac[i + b - 1] - psac[i - 1]);
        cout << ans << "\n";
        return 0;
    }
    int ans = s.length();
    for (auto i : check)
    {
        ans = min(ans, psac[i + a + b - 1] - psac[i - 1] + max(psab[i + a - 1] - psab[i - 1], psaa[i + a + b - 1] - psaa[i + a - 1]));
        ans = min(ans, psab[i + a + c - 1] - psab[i - 1] + max(psac[i + a - 1] - psac[i - 1], psaa[i + a + c - 1] - psaa[i + a - 1]));
    }
    cout << ans << "\n";
}