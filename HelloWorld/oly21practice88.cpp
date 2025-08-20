#include <bits/stdc++.h>
using namespace std;

long long N;
long long p[100001], h[100001], setSize[100001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
    {
        p[i] = i;
        setSize[i] = 1;
    }
}

int findSet(int i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void unionSet(int i, int j)
{
    int x = findSet(i), y = findSet(j);
    if (x == y)
        return;
    if (h[x] > h[y])
        swap(x, y);
    p[x] = y;
    if (h[x] == h[y])
        h[y]++;
    setSize[y] += setSize[x];
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long ans = 0;
    initialize();
    vector<tuple<long long, long long, long long>> arr;
    for (int i = 1; i <= N - 1; ++i)
    {
        long long a, b, c;
        cin >> a >> b >> c;
        arr.push_back({c, a, b});
    }
    sort(arr.begin(), arr.end());
    for (auto k: arr)
    {
        ans += (setSize[findSet(get<1>(k))] * setSize[findSet(get<2>(k))] - 1) * (get<0>(k) + 1) + get<0>(k);
        unionSet(get<1>(k), get<2>(k));
    }
    cout << ans << "\n";
}