#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int v;
    cin >> v;
    for (int u = 0; u < v; ++u)
    {
        string s, t;
        cin >> s >> t;
        set<char> cur;
        set<char> res;
        map<char, char> trans;
        bool arr[123];
        fill(arr, arr + 123, false);
        bool poss = true;
        for (int i = 0; i < s.length(); ++i)
        {
            cur.insert(s[i]);
            res.insert(t[i]);
            if (trans.find(s[i]) == trans.end())
            {
                if (arr[s[i]] && s[i] != t[i])
                {
                    cout << -1 << endl;
                    poss = false;
                    break;
                }
                if (s[i] == t[i])
                    arr[s[i]] = true;
                else
                    trans.insert({s[i], t[i]});
            }
            else if (trans[s[i]] != t[i])
            {
                cout << -1 << endl;
                poss = false;
                break;
            }
        }
        if (!poss)
            continue;
        int ans = 0;
        while (!trans.empty())
        {
            auto x = *trans.begin();
            if (trans.find(x.second) != trans.end())
            {
                ans += 1;
                trans.erase(trans.find(x.first));
                for (int j = 0; j < 26; ++j)
                {
                    if (cur.count((char)(j + 'A')) < 1 && res.count((char)(j + 'A')) < 1)
                    {
                        trans.insert({(char)(j + 'A'), x.second});
                        cur.erase(x.first);
                        cur.insert((char)(j + 'A'));
                        break;
                    }
                    else if (cur.count((char)(j + 'a')) < 1 && res.count((char)(j + 'a')) < 1)
                    {
                        trans.insert({(char)(j + 'a'), x.second});
                        cur.erase(x.first);
                        cur.insert((char)(j + 'a'));
                        break;
                    }
                }
            }
            else
            {
                ans += 1;
                cur.erase(x.first);
                cur.insert(x.second);
                trans.erase(trans.find(x.first));
            }
        }
        cout << ans << endl;
    }
}