#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s;
    getline(cin, s);
    int psa[s.length() + 1][26];
    memset(psa, 0, sizeof(psa));
    psa[1][s[0] - 'a'] = 1;
    for (int i = 2; i <= s.length(); ++i)
    {
        if (s[i - 1] != ' ')
        {
            psa[i][s[i - 1] - 'a'] = 1;
            for (int j = 0; j < 26; ++j)
                psa[i][j] = psa[i - 1][j] + psa[i][j];
        }
    }
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        char c;
        cin >> c;
        cout << psa[b][c - 'a'] - psa[a - 1][c - 'a'] << "\n";
    }
}