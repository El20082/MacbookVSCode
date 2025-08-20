#include <bits/stdc++.h>
using namespace std;

int M = 1e9 + 7;
long long store[501][501];

void build()
{
    for (int j = 1; j <= 500; ++j)
    {
        store[j][0] = 1;
        store[j][j] = 1;
        for (int i = 1; i <= min(j - 1, 250); ++i)
        {
            store[j][i] = (store[j - 1][i - 1] + store[j - 1][i]) % M;
        }
    }
}

int main()
{
    build();
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long ans = 1;
    int cnt = 0;
    cin >> cnt;
    for (int i = 1; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt - 1 > 0)
            ans = (ans * store[cnt + nxt - 1][nxt - 1] % M) % M;
        cnt += nxt;
    }
    cout << ans << endl;
}