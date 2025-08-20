#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K, X, Y;
    cin >> N >> K >> X >> Y;
    cout << min(N, K) * X + max(0, N - K) * Y << "\n";
}