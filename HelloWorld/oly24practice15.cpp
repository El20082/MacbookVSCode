#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int m = 0;
    int a = 2147483647;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        m = max(nxt, m);
        a &= nxt;
    }
    cout << m << " " << a << endl;
}