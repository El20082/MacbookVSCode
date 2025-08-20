#include <bits/stdc++.h>
using namespace std;

const int n = 1 << 20;
const int maxval = 1000000000;
vector<int> A(n, maxval);
vector<pair<int, int>> stmax(n << 1, {0, 0});
vector<pair<int, int>> stmin(n << 1, {maxval, maxval});

void build(int p, int L, int R)
{
    if (L == R)
    {
        stmax[p] = {0, A[L]};
        stmin[p] = {A[L], maxval};
        return;
    }
    int m = (L + R) / 2;
    build(p << 1, L, m);
    build((p << 1) + 1, m + 1, R);
    int arr[4] = {stmax[p << 1].first, stmax[p << 1].second, stmax[(p << 1) + 1].first, stmax[(p << 1) + 1].second};
    sort(arr, arr + 4);
    stmax[p] = {arr[2], arr[3]};
    int arr1[4] = {stmin[p << 1].first, stmin[p << 1].second, stmin[(p << 1) + 1].first, stmin[(p << 1) + 1].second};
    sort(arr1, arr1 + 4);
    stmin[p] = {arr1[0], arr1[1]};
}

pair<int, int> querymax(int p, int L, int R, int i, int j)
{
    if (i > j)
        return {0, 0};
    if (L >= i && R <= j)
        return stmax[p];
    int m = (L + R) / 2;
    auto a = querymax(p << 1, L, m, i, min(m, j)), b = querymax((p << 1) + 1, m + 1, R, max(m + 1, i), j);
    int arr[4] = {a.first, a.second, b.first, b.second};
    sort(arr, arr + 4);
    return {arr[2], arr[3]};
}

pair<int, int> querymin(int p, int L, int R, int i, int j)
{
    if (i > j)
        return {maxval, maxval};
    if (L >= i && R <= j)
        return stmin[p];
    int m = (L + R) / 2;
    auto a = querymin(p << 1, L, m, i, min(m, j)), b = querymin((p << 1) + 1, m + 1, R, max(m + 1, i), j);
    int arr[4] = {a.first, a.second, b.first, b.second};
    sort(arr, arr + 4);
    return {arr[0], arr[1]};
}

void update(int p, int L, int R, int i, int val)
{
    if (i < L || R < i)
        return;
    if (L == R)
    {
        stmax[p] = {0, val};
        stmin[p] = {val, maxval};
    }
    else
    {
        int m = (L + R) / 2;
        update(p << 1, L, m, i, val);
        update((p << 1) + 1, m + 1, R, i, val);
        int arr[4] = {stmax[p << 1].first, stmax[p << 1].second, stmax[(p << 1) + 1].first, stmax[(p << 1) + 1].second};
        sort(arr, arr + 4);
        stmax[p] = {arr[2], arr[3]};
        int arr1[4] = {stmin[p << 1].first, stmin[p << 1].second, stmin[(p << 1) + 1].first, stmin[(p << 1) + 1].second};
        sort(arr1, arr1 + 4);
        stmin[p] = {arr1[0], arr1[1]};
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    int g = sqrt(N);
    for (int i = 1; i <= N; ++i)
        cin >> A[i];
    build(1, 1, n);
    int prev = 0;
    for (int i = 0; i < Q; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        b = b ^ prev;
        c = c ^ prev;
        if (a == 1)
            update(1, 1, n, b, c);
        else if (a == 2)
        {
            auto x = querymin(1, 1, n, g * (b - 1) + 1, g * c);
            prev = x.first + x.second;
            cout << prev << endl;
        }
        else
        {
            auto x = querymax(1, 1, n, g * (b - 1) + 1, g * c);
            prev = x.first + x.second;
            cout << prev << endl;
        }
    }
}