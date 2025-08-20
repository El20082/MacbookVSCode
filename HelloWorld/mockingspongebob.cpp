#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string emp;
    getline(cin, emp);
    for (int i = 0; i < N; ++i)
    {
        string s, ans;
        getline(cin, s);
        int cnt = 0;
        for (int j = 0; j < s.length(); ++j)
        {
            char nxt = s[j];
            // capital letter (lower case if mod 2 = 1)
            if ((int)(nxt) >= 65 && (int)(nxt) <= 90)
            {
                cnt += 1;
                if (cnt % 2 == 1)
                    ans = ans + (char)((int)(nxt) + 32);
                else
                    ans = ans + nxt;
            }
            // lowercase letter (capital if mod 2 = 0)
            else if ((int)(nxt) >= 97 && (int)(nxt) <= 122)
            {
                cnt += 1;
                if (cnt % 2 == 0)
                    ans = ans + (char)((int)(nxt)-32);
                else
                    ans = ans + nxt;
            }
            else
                ans = ans + nxt;
        }
        cout << ans << "\n";
    }
}