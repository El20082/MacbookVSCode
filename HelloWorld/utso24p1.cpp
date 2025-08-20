#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    long long ans = 0;
    for (int i = N; i >= 1; i -= K)
        ans += i * 2;
    cout << ans << "\n";
}