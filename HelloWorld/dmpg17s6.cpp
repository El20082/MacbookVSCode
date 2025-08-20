#include <bits/stdc++.h>
using namespace std;

map<int, int> pairs;
map<int, int> changedpairs;
string s;
int N, K;
set<int> changed;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    cin >> s;
    stack<int> stk;
    string ans;
    for (int i = 0; i < s.length(); ++i)
    {
        ans = ans + s[i];
        if (s[i] == '(' || s[i] == '[' || s[i] == '{')
            stk.push(i);
        else
        {
            if (stk.empty())
            {
                cout << "impossible\n";
                return 0;
            }
            int l = stk.top();
            if (!((s[l] == '(' && s[i] == ')') || (s[l] == '[' && s[i] == ']') || (s[l] == '{' && s[i] == '}')))
            {
                if (s[l] == '(')
                {
                    if (s[i] != ')')
                    {
                        K -= 1;
                        ans[i] = ')';
                        changed.insert(i);
                    }
                }
                else if (s[l] == '[')
                {
                    if (s[i] != ']')
                    {
                        K -= 1;
                        ans[i] = ']';
                    }
                }
                else if (s[l] == '{')
                {
                    if (s[i] != '}')
                    {
                        K -= 1;
                        ans[i] = '}';
                    }
                }
                changedpairs[l] = i;
            }
            else
                pairs[l] = i;
            stk.pop();
            if (K < 0)
            {
                cout << "impossible\n";
                return 0;
            }
        }
    }
    if (!stk.empty())
    {
        cout << "impossible\n";
        return 0;
    }
    for (auto k : pairs)
    {
        if (K <= 1)
            break;
        int l = k.first, r = k.second;
        if (s[l] == '(')
        {
            ans[l] = '[';
            ans[r] = ']';
        }
        else if (s[l] == '[')
        {
            ans[l] = '(';
            ans[r] = ')';
        }
        else if (s[l] == '{')
        {
            ans[l] = '(';
            ans[r] = ')';
        }
        K -= 2;
    }
    if (K == 0)
    {
        cout << ans << "\n";
        return 0;
    }
    for (auto k : changedpairs)
    {
        if (K <= 0)
            break;
        int l = k.first, r = k.second;
        if ((s[l] == '(' && s[r] == ']') || (s[l] == '[' && s[r] == ')'))
        {
            ans[l] = '{';
            ans[r] = '}';
        }
        else if ((s[l] == '(' && s[r] == '}') || (s[l] == '{' && s[r] == ')'))
        {
            ans[l] = '[';
            ans[r] = ']';
        }
        else if ((s[l] == '[' && s[r] == '}') || (s[l] == '{' && s[r] == ']'))
        {
            ans[l] = '(';
            ans[r] = ')';
        }
        K -= 1;
    }
    if (K == 0)
    {
        cout << ans << "\n";
        return 0;
    }

    cout << "impossible\n";
    return 0;
}