#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int cnt = 0;
        string s;
        cin >> s;
        for (int j = 0; j < s.length(); ++j)
        {
            cnt += (int)(s[j] - '0');
        }
        if (cnt % 3 == 0)
            cout << "yes\n";
        else
            cout << "no\n";
    }
}