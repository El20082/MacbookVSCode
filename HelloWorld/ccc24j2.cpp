#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int D; cin >> D;
    while (true) {
        int k; cin >> k;
        if (k < D) D += k;
        else {
            cout << D << "\n";
            break;
        }
    }
}