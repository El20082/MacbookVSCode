#include <bits/stdc++.h>
using namespace std;

int arrold[101];
bool taken[101];
vector<int> fir;
int arrnew[101];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N; cin >> N;
    for (int i = 1; i <= N; ++i) {
        int nxt; cin >> nxt;
        arrold[i] = nxt;
        if (nxt == i) {
            taken[i] = true;
        }
    }
    int sstr = -1;
    for (int i = 1; i <= N; ++i) {
        if (!taken[i]) {
            if (sstr == -1) sstr = i;
            int str = i;
            taken[i] = true;
            int cur = arrold[i];
            fir.push_back(i);
            while (str != cur) {
                fir.push_back(cur);
                taken[cur] = true;
                cur = arrold[cur];
            }
        }
    }
    if (sstr == -1) {
        cout << 0 << endl;
        return 0;
    }
    int last = -1;
    for (int k:fir) {
        if (last == -1) last = k;
        else {
            arrnew[k] = arrold[last];
            last = k;
        }
    }
    arrnew[fir[0]] = arrold[last];
    for (int i = 1; i <= N; ++i) {
        if (arrnew[i] != i && arrold[i] != i) {
            cout << i << " " << arrnew[i] << endl;
            cout << 2 << endl;
            cout << fir.size();
            for (int k: fir) cout << " " << k;
            cout << endl;
            int cur = arrnew[i];
            fir.clear();
            fir.push_back(i);
            while (i != cur) {
                fir.push_back(cur);
                cur = arrnew[cur];
            }
            cout << fir.size();
            for (int k: fir) cout << " " << k;
            cout << endl;
            return 0;
        }
    }
    cout << 1 << endl;
    cout << fir.size();
    for (int k: fir) cout << " " << k;
    cout << endl;
}