#include <bits/stdc++.h>
using namespace std;

map<string, int> store;

int rec(string s)
{
    if (s.length() == 1)
        return 1;
    if (s[0] != s[s.length() - 1])
        return s.length();
    int cnt = s.length() - 1;
    string fir = "";
    string scnd = s.substr(0, s.length() - 1);
    reverse(scnd.begin(), scnd.end());
    for (int i = 0; i <= s.length() - 2; ++i)
    {
        fir = s[i] + fir;
        scnd = scnd.substr(0, scnd.length() - 1);
        if (s[i] == s[i + 1])
        {
            string nxt = fir + scnd;
            if (store.count(nxt) > 0)
                cnt = min(cnt, store[nxt]);
            else
            {
                int num = rec(nxt);
                cnt = min(cnt, num);
            }
        }
    }
    store.insert({s, cnt});
    return cnt;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string s;
    cin >> s;
    cout << rec(s) << "\n";
}