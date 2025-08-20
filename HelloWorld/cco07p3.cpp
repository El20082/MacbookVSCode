#include <bits/stdc++.h>
using namespace std;

long long dp[501][30001 + 100];
long long psa[30001 + 100];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    for (int z = 0; z < t; ++z) {
        memset(dp, 0, sizeof(dp));
        memset(psa, 0, sizeof(psa));
        int N, b, r; cin >> N >> b >> r;
        for (int i = 1; i <= N; ++i) {
            cin >> psa[i]; 
        }
        for (int i = 1; i <= N + r; ++i) {
            psa[i] += psa[i - 1];
            if (i <= r) dp[1][i] = psa[i];
        }
        for (int j = 1; j <= b; ++j) {
            for (int i = r + 1; i <= N; ++i) {
                dp[j][i] = max(dp[j][i], max(dp[j][i - 1], dp[j - 1][i - r] + psa[i] - psa[i - r]));
            }
        }
        cout << dp[b][N] << "\n";
    }
}