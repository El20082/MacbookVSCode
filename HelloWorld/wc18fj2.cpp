#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    string ans = s.substr(0, 1);
    for (int i = 1; i < s.length(); ++i)
    {
        if (!(s[i - 1] == 'b' && s[i] == 'u' && s[i + 1] == 'l' && s[i + 2] == 'l'))
            ans = ans + s[i];
    }
    cout << ans << "\n";
}