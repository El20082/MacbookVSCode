#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q;
    cin >> N >> Q;
    long long g[N];
    long long b[N];
    for (int i = 0; i < N; ++i)
    {
        cin >> g[i];
    }
    for (int i = 0; i < N; ++i)
    {
        cin >> b[i];
    }
    long long k = 0;
    sort(g, g + N);
    sort(b, b + N);
    for (int i = 0; i < N; ++i)
    {
        k += abs(g[i] - b[i]);
    }
    cout << k << endl;
}