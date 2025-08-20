#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, T; cin >> N >> M >> T;
    for (int i = 0; i < T; ++i) {
        cout << 1 << "\n";
        cout << flush;
        cout << "1 1" << "\n";
        cout << flush;
        int a, b, nxt, c;
        cin >> a >> b >> nxt >> c;
        int l = 1, r = nxt;
        while () {
            cout << "1 " << (l + (r - l)/2) << "\n";
            cout << flush;
            cin >> a >> b >> nxt >> c;
            if (nxt == l) l = (l + (r - l)/2);
            else if (nxt == r) r = (l + (r - l)/2);
            else 
        }
s
        
    }
}