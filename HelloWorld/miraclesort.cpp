#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    string nxt;
    getline(cin, nxt);
    for (int i = 0; i < N; ++i)
    {
        getline(cin, nxt);
        cout << nxt << endl;
    }
}