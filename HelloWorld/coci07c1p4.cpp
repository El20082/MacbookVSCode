#include <bits/stdc++.h>
using namespace std;

map<string, int> maps;

int dp(string s)
{
    if (s == "")
        return 1;
    for (int i = 1; i <= s.length() / 2; ++i)
    {
        if (s[i * 2] == '?' || s[i * 2] == s[0])
        {
            maps[s] = (dp(s.substr(1, i * 2 - 1)) + dp(s.substr(i * 2, s.length())));
        }
    }
    return maps[s];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string str;
    cin >> str;
    cout << dp(str) << endl;
}
