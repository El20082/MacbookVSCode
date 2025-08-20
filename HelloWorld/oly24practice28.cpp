#include <bits/stdc++.h>
using namespace std;

int psa[101];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, X, M;
    cin >> N >> X >> M;
    int l = 101;
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        l = min(x, l);
        if (x > X)
            psa[X] += 1;
        else
            psa[x] += 1;
    }
    vector<int> store;
    store.push_back(psa[X]);
    for (int i = X - 1; i >= l; --i)
    {
        psa[i] = psa[i + 1] + psa[i];
        store.push_back(psa[i]);
    }
    auto it = lower_bound(store.begin(), store.end(), M);
    cout << it - store.begin() << "\n";
}