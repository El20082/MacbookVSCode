#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string s, x; cin >> s >> x;
    set<char> ss;
    set<char> xx;
    for (int i = 0; i < s.length(); ++i) ss.insert(s[i]);
    for (int i = 0; i < x.length(); ++i) xx.insert(x[i]);
    char sillyx = ' ';
    for (char k: xx) {
        if (ss.count(k) < 1) {
            sillyx = k;
            break;
        }
    }
    set<char> psilly;
    for (char k: ss) {
        if (xx.count(k) < 1) {
            psilly.insert(k);
        }
    }
    if (psilly.size() == 1) {
        char sillys = ' ';
        for (char k: psilly) {
            sillys = k;
            break;
        }
        cout << sillys << " " << sillyx << "\n";
        cout << "-\n";
        return 0;
    }
    int pos = 0;
    for (int i = 0; i < x.length(); ++i) {
        if (x[i] != sillyx) pos += 1;
        else break;
    }
    int cnt = 0;
    char sillys = ' ';
    for (int i = 0; i < s.length(); ++i) {
        if (cnt == pos) {
            sillys = s[i];
            break;
        }
        if (psilly.count(s[i]) < 1) cnt += 1;
    }
    char quiet = ' ';
    for (char k: psilly) {
        if (k != sillys) quiet = k;
    }
    cout << sillys << " " << sillyx << "\n";
    cout << quiet << "\n";
}