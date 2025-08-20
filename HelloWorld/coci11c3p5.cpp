#include <bits/stdc++.h>
using namespace std;

#define int long long

int N;
int BIT[100001];
int ind = 1, lst = 0;
int fir[100001];
int las[100001];
vector<pair<int, int>> tree[100001];

// update a single cell
void update(long long a, long long val)
{
    while (a <= 2 * N)
    {
        BIT[a] += val;
        a += (a & -a);
    }
}

// sum from 1 to index a
long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= (a & -a);
    }
    return sum;
}

void dfs(int x, long long val)
{
    fir[x] = ind;
    update(ind, val - lst);
    ind += 1;
    lst = val;
    for (auto k : tree[x])
        dfs(k.first, k.second);
    las[x] = ind;
    update(ind, val - lst);
    ind += 1;
    lst = val;
}

signed main()
{
    int M;
    cin >> N >> M;
    long long k;
    cin >> k;
    for (int i = 2; i <= N; ++i)
    {
        int x, y;
        cin >> x >> y;
        tree[y].push_back({i, x});
    }
    dfs(1, k);
    for (int i = 0; i < M; ++i)
    {
        char cmd;
        cin >> cmd;
        if (cmd == 'p')
        {
            int p, val;
            cin >> p >> val;
            update(fir[p] + 1, val);
            update(las[p], -val);
        }
        else
        {
            int p;
            cin >> p;
            cout << query(fir[p]) << "\n";
        }
    }
}