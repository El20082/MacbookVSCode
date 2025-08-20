#include <bits/stdc++.h>
using namespace std;
long long mod = 10301;
long long N, A, B;
long long memo[1000][1000][2];

long long recurB(long long r, long long non) {
    if (memo[r][non][1] != -1) return memo[r][non][1];
    if (non == 0) return 1;
    memo[r][non][1] = 1;
    int i = r;
    while (non + r - i * 2 >= 0) {
        memo[r][non][1] = (memo[r][non][1] + recurB(i, non + r - i * 2)) % mod;
        i += 1;
    }
    return memo[r][non][1];

}


long long recurA(long long a, long long non) {
    if (memo[a][non][0] != -1) return memo[a][non][0];
    memo[a][non][0] = recurB(B, non) % mod;
    int i = a;
    while (non + a - i * 2 >= 0) {
        memo[a][non][0] = (memo[a][non][0] + recurB(i, non + a - i * 2)) % mod;
        i += 1;
    }
    return memo[a][non][0];

}


int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> A >> B;
    memset(memo, -1, sizeof(memo));
    cout << recurA(A, N - A - B) << "\n";
}