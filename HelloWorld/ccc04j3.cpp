#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    string adj[n];
    for (int i = 0; i < n; ++i)
        cin >> adj[i];
    for (int i = 0; i < m; ++i)
    {
        string s;
        cin >> s;
        for (int j = 0; j < n; ++j)
            cout << adj[j] << " as " << s << "\n";
    }
}