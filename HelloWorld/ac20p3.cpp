#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    string s, T;
    cin >> s >> T;
    int chars[N + 1][26];
    set<char> poss;
    for (int i = 0; i <= 25; ++i)
        chars[N][i] = -1;
    for (int i = N - 1; i >= 0; --i)
    {
        for (int j = 0; j <= 25; ++j)
        {
            chars[i][j] = chars[i + 1][j];
        }
        int x = s[i] - (int)'a';
        chars[i][x] = i;
        poss.insert(s[i]);
    }
    int cnt = 0;
    int cur = 0;
    for (int i = 0; i < M; ++i)
    {
        if (poss.count(T[i]) < 1)
        {
            cout << -1 << endl;
            return 0;
        }
        int x = T[i] - (int)'a';
        if (chars[cur][x] == -1)
        {
            cnt += N;
            cur = 0;
        }
        else
            cur = chars[cur][x];
    }
    cout << cnt + cur + 1 << endl;
}