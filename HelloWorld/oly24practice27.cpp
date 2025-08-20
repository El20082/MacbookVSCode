#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M;
    cin >> N >> M;
    long long b = M % N;
    long long var = M / N;
    if (b != 0)
        var += 1;
    long long a = var % N;
    long long ans = (a + b) % N;
    if (ans == 0)
        ans += N;
    cout << ans << "\n";
}