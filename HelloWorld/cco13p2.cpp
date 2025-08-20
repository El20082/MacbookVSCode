#include <bits/stdc++.h>
using namespace std;

long N;
pair<long long, long long> segtree[2097153];
long long highest_pos[1048577];
long long arr[1048577];

void build(int L, int R, long posi)
{
    if (L == R)
    {
        segtree[posi] = {L, arr[L]};
        highest_pos[L] = posi;
        return;
    }
    build(L, (L + R) / 2, posi * 2);
    build((L + R) / 2 + 1, R, posi * 2 + 1);
    if (segtree[posi * 2].second > segtree[posi * 2 + 1].second)
        segtree[posi] = segtree[posi * 2];
    else
        segtree[posi] = segtree[posi * 2 + 1];
    highest_pos[segtree[posi].first] = posi;
}

void update(int target, long v, int L, int R, long posi)
{
    if (L == R)
    {
        segtree[posi].second = v;
        highest_pos[segtree[posi].first] = posi;
    }
    else
    {
        if (L <= target && target <= (L + R) / 2)
            update(target, v, L, (L + R) / 2, posi * 2);
        else
            update(target, v, (L + R) / 2 + 1, R, posi * 2 + 1);
        if (segtree[posi * 2].second > segtree[posi * 2 + 1].second)
        {
            segtree[posi] = segtree[posi * 2];
            highest_pos[segtree[posi * 2 + 1].first] = posi * 2 + 1;
        }
        else
        {
            segtree[posi] = segtree[posi * 2 + 1];
            highest_pos[segtree[posi * 2].first] = posi * 2;
        }
        highest_pos[segtree[posi].first] = posi;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    fill(highest_pos, highest_pos + 1048577, pow(2, N + 1));
    for (int i = 1; i <= pow(2, N); ++i)
        cin >> arr[i];
    build(1, pow(2, N), 1);
    for (int i = 0; i < Q; ++i)
    {
        char k;
        cin >> k;
        if (k == 'R')
        {
            int posi;
            long long val;
            cin >> posi >> val;
            update(posi, val, 1, pow(2, N), 1);
        }
        else if (k == 'W')
            cout << segtree[1].first << endl;
        else
        {
            long long posi;
            cin >> posi;
            cout << N - floor(log2(highest_pos[posi])) << endl;
        }
    }
}