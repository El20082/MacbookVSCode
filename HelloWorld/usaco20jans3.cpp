#include <bits/stdc++.h>
using namespace std;

int N, M;
int arr[100001], p[100001], h[100001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
        p[i] = i;
}

int findp(int x)
{
    if (p[x] == x)
        return x;
    return p[x] = findp(p[x]);
}

void tgt(int a, int b)
{
    a = findp(a);
    b = findp(b);
    if (a == b)
        return;
    if (h[a] > h[b])
        swap(a, b);
    p[a] = b;
    if (h[a] == h[b])
        h[b] += 1;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    bool fin = true;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        if (arr[i] != i)
            fin = false;
    }
    if (fin)
    {
        cout << -1 << "\n";
        return 0;
    }
    vector<tuple<int, int, int>> edges;
    for (int i = 0; i < M; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edges.push_back({c, a, b});
    }
    sort(edges.begin(), edges.end());
    reverse(edges.begin(), edges.end());
    int l = 0, r = edges.size() - 1;
    while (l < r)
    {
        int m = l + (r - l) / 2;
        initialize();
        for (int i = 0; get<0>(edges[i]) >= get<0>(edges[m]); ++i)
            tgt(get<1>(edges[i]), get<2>(edges[i]));
        bool poss = true;
        for (int i = 1; i <= N; ++i)
        {
            if (findp(i) != findp(arr[i]))
            {
                poss = false;
                break;
            }
        }
        if (poss)
            r = m;
        else
            l = m + 1;
    }
    cout << get<0>(edges[r]) << "\n";
}