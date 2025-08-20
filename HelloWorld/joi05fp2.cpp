#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    string s;
    cin >> s;
    for (int i = 0; i < n; ++i)
    {
        string nxt = "";
        char last = '.';
        int cnt = 0;
        for (int j = 0; j < s.length(); ++j)
        {
            if (s[j] != last)
            {
                if (last != '.')
                    nxt = nxt + to_string(cnt) + last;
                last = s[j];
                cnt = 1;
            }
            else
                cnt += 1;
        }
        if (last != '.')
            nxt = nxt + to_string(cnt) + last;
        s = nxt;
    }
    cout << s << "\n";
}