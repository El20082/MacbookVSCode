#include <bits/stdc++.h>
using namespace std;

long N;
long segtree[262144];
long arr[100001];

void build(int L, int R, long posi)
{
    if (L == R)
    {
        segtree[posi] = arr[L];
        return;
    }
    build(L, (L + R) / 2, posi * 2);
    build((L + R) / 2 + 1, R, posi * 2 + 1);
    segtree[posi] = min(segtree[posi * 2], segtree[posi * 2 + 1]);
}

long rangeQuery(int L, int R, int posi, int targetL, int targetR)
{
    if (targetL <= L && R <= targetR)
        return segtree[posi];
    if (L == R)
        return LONG_MAX;
    if (L > targetR || R < targetL)
        return LONG_MAX;
    long a = rangeQuery(L, (L + R) / 2, posi * 2, targetL, targetR), b = rangeQuery(ceil((double)(L + R) / 2), R, posi * 2 + 1, targetL, targetR);
    return min(a, b);
}

void update(int target, long v, int L, int R, long posi)
{
    if (L == R)
        segtree[posi] = v;
    else
    {
        if (L <= target && target <= (L + R) / 2)
            update(target, v, L, (L + R) / 2, posi * 2);
        else
            update(target, v, (L + R) / 2 + 1, R, posi * 2 + 1);
        segtree[posi] = min(segtree[posi * 2], segtree[posi * 2 + 1]);
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    fill(arr, arr + 100001, LONG_MAX);
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    build(1, pow(2, ceil(log2(N))), 1);
    for (int i = 0; i < M; ++i)
    {
        char k;
        cin >> k;
        if (k == 'M')
        {
            int posi;
            long val;
            cin >> posi >> val;
            posi += 1;
            update(posi, val, 1, pow(2, ceil(log2(N))), 1);
        }
        else
        {
            int L, R;
            cin >> L >> R;
            cout << rangeQuery(1, pow(2, ceil(log2(N))), 1, L + 1, R + 1) << endl;
        }
    }
}