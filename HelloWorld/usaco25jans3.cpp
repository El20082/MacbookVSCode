#include <bits/stdc++.h>
using namespace std;

int tab[1001][1001];
int cnt[2001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            cin >> tab[i][j];
            cnt[tab[i][j]] += 1;
        }
    }
    for (int i = 1; i <= 2 * N; ++i)
    {
        if (cnt[i] !=)
    }
}