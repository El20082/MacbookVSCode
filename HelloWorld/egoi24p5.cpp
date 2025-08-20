#include <bits/stdc++.h>
using namespace std;

set<int> vn, v2n;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, Q;
    cin >> N >> M >> Q;
    for (int zz = 0; zz < M; ++zz)
    {
        int x;
        cin >> x;
        vn.insert(x);
        v2n.insert(x + N);
    }
    for (int zz = 0; zz < Q; ++zz)
    {
        int str, fin;
        cin >> str >> fin;
        int ans = min(abs(fin - str), abs(N - fin + str));
        int l, r;
        if (*prev(vn.end()) < l && l < *v2n.begin())
        {
        }
    }
}