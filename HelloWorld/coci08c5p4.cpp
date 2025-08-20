#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N; long H; cin >> N >> H;
    bool friends[N][N];
    set<long> states;
    vector<long> psa;
    long cur = 0;
    long sum = 0;
    for (int i = 0; i < N; ++i) {
        string nxt; cin >> nxt;
        for (int j = 0; j < N; ++j) {
            if (nxt[j] == '1') {
                friends[i][j] = true;
                cur += pow(2, i);
                sum += 1;
            }
            else friends[i][j] = false;
        }
    }
    while (!states.count(cur) > 0) {
        states.insert(cur);
        long cnt = 0;
        for (int i = 0; i < N; ++i) if ((cur >> i) & 1) cnt += 1;
        if (cnt % 2 == 0) cur ^= (long)pow(2, N + 1) - 1;
    }

}