#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, a, b;
    cin >> N >> a >> b;
    if (a <= b && (a - b) % 2 == 0)
        cout << "YES\n";
    else
        cout << "NO\n";
}