#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string s;
    cin >> s;
    if (s[0] != s[s.length() - 1])
    {
        cout << s.length() << "\n";
        return 0;
    }
    int cnt = s.length();
    int frm = -1;
    for (int i = 1; i <= s.length() - 1; ++i)
    {
        if (s[i] == s[0])
            cnt -= 1;
        else
        {
            frm = i;
            break;
        }
    }
    int to = -1;
    if (frm != -1)
    {
        for (int i = s.length() - 1; i >= max(0, frm); --i)
        {
            if (s[i] == s[0])
                cnt -= 1;
            else
            {
                to = i;
                break;
            }
        }
    }
    char last = s[0];
    int cur = 1;
    if (frm != to)
    {
        for (int i = frm; i <= to; ++i)
        {
            if (s[i] != last)
            {
                cnt -= (cur - 1);
                last = s[i];
                cur = 0;
            }
            cur += 1;
        }
    }
    cnt -= (cur - 1);
    cout << cnt << "\n";
}