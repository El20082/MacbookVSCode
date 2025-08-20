#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    int x;
    cin >> x;
    queue<pair<char, int>> stk;
    int ind = 0, cur = 0;
    while (ind < s.length())
    {
        char c = s[ind];
        string num = "";
        while (ind + 1 < s.length() && (int)s[ind + 1] - (int)'0' >= 0 && (int)s[ind + 1] - (int)'0' <= 9)
        {
            ind += 1;
            num += s[ind];
        }
        int n = stoll(num);
        stk.push({c, cur + n});
        cur += n;
        ind += 1;
        if (cur > x)
        {
            cout << c << "\n";
            return 0;
        }
    }
    x = x % cur;
    while (!stk.empty() && x >= stk.front().second)
        stk.pop();
    cout << stk.front().first << "\n";
}