#include <bits/stdc++.h>
using namespace std;

bool sett[100001];
int lim[100001];
int psa[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int M, N, c, C;
    cin >> M >> N >> c >> C;
    int tall = 0;
    for (int i = 1; i <= M; ++i)
    {
        cin >> lim[i];
        psa[i] = psa[i - 1] + lim[i];
    }
    sort(lim, lim + M + 1);
    int ansin = 0, ansax = 0;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        tall = max(tall, nxt);
        if (nxt > lim[M])
        {
            cout << "Impossible\n";
            return 0;
        }
        ansin += nxt;
        auto l = lower_bound(lim, lim + M + 1, nxt) - lim;
        if (lim[l] == nxt)
            sett[l] = true;
        ansax += psa[l - 1] + nxt * (M - l + 1);
    }
    if (tall < lim[M])
    {
        cout << "Impossible\n";
        return 0;
    }
    for (int i = 1; i <= M; ++i)
        if (!sett[i])
            ansin += lim[i];
    cout << "Minimum: " << ansin * c << ", maximum: " << ansax * C << "\n";
}