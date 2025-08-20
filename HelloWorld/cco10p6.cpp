#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    char map[31];
    for (int i = 0; i < 26; ++i)
        cin >> map[i];
    cin >> map[30];
    long long N;
    cin >> N;
    N = N % 2310;
    string k;
    cin >> k;
    for (char a : k)
    {
        char nxt = a;
        for (int i = 0; i < N; ++i)
            nxt = map[nxt - 'A'];
        cout << nxt;
    }
}