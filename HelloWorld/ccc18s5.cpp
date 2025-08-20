#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<tuple<int, int, int, int>> edgeList;
int pc[100001], hc[100001];
int pp[100001], hp[100001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
        pp[i] = i;
    for (int i = 1; i <= M; ++i)
        pc[i] = i;
}
int findSet(int i, int cmd) // 0 is planet, 1 is city
{
    if (cmd == 0)
    {
        if (pp[i] == i)
            return i;
        return pp[i] = findSet(pp[i], cmd);
    }
    else
    {
        if (pc[i] == i)
            return i;
        return pc[i] = findSet(pc[i], cmd);
    }
}

void unionSet(int i, int j, int cmd)
{
    int x = findSet(i, cmd), y = findSet(j, cmd);
    if (x == y)
        return;
    if (cmd == 0)
    {
        if (hp[x] > hp[y])
            swap(x, y);
        pp[x] = y;
        if (hp[x] == hp[y])
            hp[y]++;
    }
    else
    {
        if (hc[x] > hc[y])
            swap(x, y);
        pc[x] = y;
        if (hc[x] == hc[y])
            hc[y]++;
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int P, Q;
    cin >> N >> M >> P >> Q;
    long long tot = 0;
    initialize();
    for (int i = 0; i < P; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edgeList.push_back({c, a, b, 1});
        tot += c * N;
    }
    for (int i = 0; i < Q; ++i)
    {
        int x, y, z;
        cin >> x >> y >> z;
        edgeList.push_back({z, x, y, 0});
        tot += z * M;
    }
    sort(edgeList.begin(), edgeList.end());
    for (auto x : edgeList)
    {
        if (findSet(get<1>(x), get<3>(x)) != findSet(get<2>(x), get<3>(x)))
        {
            if (get<3>(x) == 0)
            {
                unionSet(get<1>(x), get<2>(x), 0);
                tot -= get<0>(x) * M;
                N -= 1;
            }
            else
            {
                unionSet(get<1>(x), get<2>(x), 1);
                tot -= get<0>(x) * N;
                M -= 1;
            }
        }
    }
    cout << tot << "\n";
}