#include <bits/stdc++.h>
using namespace std;

long long diff[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q, S, T;
    cin >> N >> Q >> S >> T;
    long long cur = 0;
    int last = 0;
    for (int i = 0; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (i != 0)
        {
            diff[i] = last - nxt;
            if (diff[i] >= 0)
                cur += T * diff[i];
            else
                cur += S * diff[i];
        }
        last = nxt;
    }
    for (int i = 0; i < Q; ++i)
    {
        int x, y, val;
        cin >> x >> y >> val;
        if (diff[x] >= 0)
            cur -= T * diff[x];
        else
            cur -= S * diff[x];
        diff[x] -= val;
        if (diff[x] >= 0)
            cur += T * diff[x];
        else
            cur += S * diff[x];
        if (y != N)
        {
            if (diff[y + 1] >= 0)
                cur -= T * diff[y + 1];
            else
                cur -= S * diff[y + 1];
            diff[y + 1] += val;
            if (diff[y + 1] >= 0)
                cur += T * diff[y + 1];
            else
                cur += S * diff[y + 1];
        }
        cout << cur << "\n";
    }
}