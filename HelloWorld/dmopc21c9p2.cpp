#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        string a;
        cin >> a >> b;
        if (recur(a))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}