#include <bits/stdc++.h>
using namespace std;

string s;
map<int, int> brackets;
double resists[10];

double recur(int l, int r)
{
    int cur = l + 1;
    double ans = 0;
    if (s[cur] == '(')
    {
        ans = recur(cur, brackets[cur]);
        cur = brackets[cur] + 1;
    }
    else
    {
        int curr = (int)(s[cur + 1]) - (int)('0');
        ans = resists[curr];
        cur += 2;
    }
    if (s[cur] == '|')
    {
        ans = 1 / ans;
        while (cur != r - 1)
        {
            cur += 1;
            if (s[cur] == '(')
            {
                ans += 1 / recur(cur, brackets[cur]);
                cur = brackets[cur];
            }
            else if (s[cur] == 'R')
            {
                ans += 1 / resists[(int)(s[cur + 1]) - (int)('0')];
                cur += 1;
            }
        }
        return 1 / ans;
    }
    else
    {
        while (cur != r - 1)
        {
            cur += 1;
            if (s[cur] == '(')
            {
                ans += recur(cur, brackets[cur]);
                cur = brackets[cur];
            }
            else if (s[cur] == 'R')
            {
                ans += resists[(int)(s[cur + 1]) - (int)('0')];
                cur += 1;
            }
        }
        return ans;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
        cin >> resists[i];
    cin >> s;
    stack<int> left;
    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] == '(')
            left.push(i);
        if (s[i] == ')')
        {
            brackets[left.top()] = i;
            left.pop();
        }
    }
    cout << fixed << setprecision(5) << recur(0, s.size() - 1) << "\n";
}