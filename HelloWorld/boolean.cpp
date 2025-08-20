#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s = "";
    int cnt = 0;
    while (true) {
        cin >> s;
        if (s == "True") {
            if (cnt % 2 == 0) cout << "True\n";
            else cout << "False\n";
            return 0;
        }
        else if (s == "False") {
            if (cnt % 2 == 0) cout << "False\n";
            else cout << "True\n";
            return 0;
        }
        else cnt ++;
    }
}