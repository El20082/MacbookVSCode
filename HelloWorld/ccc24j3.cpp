#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N; cin >> N;
    int gold = -1, sil = -1, bronze = -1;
    int g = 0, s = 0, b = 0;
    for (int i = 0; i < N; ++i) {
        int nxt; cin >> nxt;
        if (nxt > gold) {
            bronze = sil;
            b = s;
            sil = gold;
            s = g;
            gold = nxt;
            g = 1;
        }
        else if (nxt == gold) g += 1;
        else if (nxt > sil) {
            bronze = sil;
            b = s;
            sil = nxt;
            s = 1;
        }
        else if (nxt == sil) s += 1;
        else if (nxt > bronze) {
            bronze = nxt;
            b = 1;
        }
        else if (nxt == bronze) b += 1;
    }
    cout << bronze << " " << b << "\n";
}