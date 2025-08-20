#include <bits/stdc++.h>
using namespace std;

int N;
int dp[30001][30001]; 
int store[30001][30001];
int psa[30001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        cin >> psa[i];
        psa[i] = psa[i] + psa[i - 1];
        long long cnt = 0, maxx = 0;
        for (int j = 1; j <= i; ++j) {
            for (int k = 1; k < j; ++k) {
                maxx = max(maxx, dp[k][i - 1]);
            }
            dp[j][i] = 1 + maxx;
        }
    }
    long long ans = 0;
    cout << ans << "\n";
}