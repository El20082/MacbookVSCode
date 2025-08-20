#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T, N;
    cin >> T >> N;
    for (int i = 0; i < T; ++i)
    {
        string s;
        cin >> s;
        int hvy[26];
        memset(hvy, -1, sizeof(hvy));
        for (int j = 0; j < N; ++j)
        {
            if (hvy[s[j] - 'a'] < 1)
                hvy[s[j] - 'a'] += 1;
        }
        int str = hvy[s[0] - 'a'];
        bool poss = true;
        for (int j = 1; j < N; ++j)
        {
            if (str == 1)
                str = 0;
            else
                str = 1;
            if (hvy[s[j] - 'a'] != str)
            {
                poss = false;
                break;
            }
        }
        if (!poss)
            cout << "F"
                 << "\n";
        else
            cout << "T"
                 << "\n";
    }
}