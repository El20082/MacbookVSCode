#include <bits/stdc++.h>
using namespace std;

long N;
long long segtree[262144];
long long arr[100001];

void build(int L, int R, long posi)
{
    if (L == R)
    {
        segtree[posi] = arr[L];
        return;
    }
    build(L, (L + R) / 2, posi * 2);
    build((L + R) / 2 + 1, R, posi * 2 + 1);
    segtree[posi] = segtree[posi * 2] & segtree[posi * 2 + 1];
}

long long rangeQuery(int L, int R, int posi, int targetL, int targetR)
{
    if (targetL <= L && R <= targetR)
    {
        return segtree[posi];
    }
    if (L == R)
        return pow(2, 32) - 1;
    if (L > targetR || R < targetL)
        return pow(2, 32) - 1;
    long long a = rangeQuery(L, (L + R) / 2, posi * 2, targetL, targetR), b = rangeQuery(ceil((double)(L + R) / 2), R, posi * 2 + 1, targetL, targetR);
    return a & b;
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
        segtree[posi] = segtree[posi * 2] & segtree[posi * 2 + 1];
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    fill(arr, arr + 100001, pow(2, 32) - 1);
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    build(1, pow(2, ceil(log2(N))), 1);
    for (int i = 0; i < Q; ++i)
    {
        char k;
        cin >> k;
        if (k == 'U')
        {
            int posi;
            long long val;
            cin >> posi >> val;
            update(posi, val, 1, pow(2, ceil(log2(N))), 1);
        }
        else
        {
            long long L, R, val;
            cin >> L >> R >> val;
            cout << (val & rangeQuery(1, pow(2, ceil(log2(N))), 1, L, R)) << endl;
        }
    }
}