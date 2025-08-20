#include <bits/stdc++.h>
using namespace std;

multiset<int> s;
int psa[100001];

const int n = 100000;
int st[4 * n], lazy[4 * n];

void rUpdate(int p, int l, int r, int i, int j, int val)
{
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        int k = distance(s.upper_bound(x), s.end());
        psa[x] += k;
        s.insert(x);
    }
    for (int i = 1; i <= N; ++i)
        psa[i] += psa[i - 1];
    cout << 0 << "\n";
    for (int i = 0; i < N - 1; ++i)
        cout << psa[i] << "\n";
}