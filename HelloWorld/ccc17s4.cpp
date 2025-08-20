#include <bits/stdc++.h>
using namespace std;

vector<tuple<int, int, int, int>> edgeList;
set<int> path;
set<int> path1;
int p[100001], h[100001];

void initialize(int N)
{
    for (int i = 0; i <= N; ++i)
        p[i] = i;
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
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, D;
    cin >> N >> M >> D;
    initialize(N);
    for (int i = 1; i <= M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edgeList.push_back({c, i, a, b});
    }
    sort(edgeList.begin(), edgeList.end());
    int wmax = 0, ans = 0;
    for (auto x : edgeList)
    {
        if (findSet(get<2>(x)) != findSet(get<3>(x)))
        {
            unionSet(get<2>(x), get<3>(x));
            wmax = max(wmax, get<0>(x));
            if (get<1>(x) > N - 1)
                ans += 1;
        }
    }
    if (D == 0)
    {
        cout << ans << "\n";
        return 0;
    }
    initialize(N);
    for (auto x : edgeList)
    {
        if (findSet(get<2>(x)) != findSet(get<3>(x)))
        {
            if ((get<0>(x) < wmax || (get<0>(x) == wmax && get<1>(x) <= N - 1)))
                unionSet(get<2>(x), get<3>(x));
            else if (get<0>(x) <= D && get<1>(x) <= N - 1)
            {
                ans -= 1;
                break;
            }
        }
    }
    cout << ans << "\n";
}