#include <bits/stdc++.h>
using namespace std;
vector<tuple<int, int, int>> ori, edgeList;
vector<pair<int, int>> mst[1001];
vector<int> p, height;

void initialize(int N)
{
    p.assign(N + 1, 0);
    for (int i = 1; i <= N; ++i)
        p[i] = i;
    height.assign(N + 1, 0);
}

int findSet(int i)
{
    if (p[i] == i)
        return i;
    p[i] = findSet(p[i]);
    return p[i];
}

bool isSameSet(int i, int j)
{
    return findSet(i) == findSet(j);
}

void unionSet(int i, int j)
{
    if (isSameSet(i, j))
        return;
    int x = findSet(i);
    int y = findSet(j);
    if (height[x] > height[y])
        swap(x, y);
    p[x] = y;
    if (height[x] == height[y])
        ++height[y];
}

void make_mst(int N)
{
    for (int i = 0; i <= N; ++i)
        mst[i].clear();
    edgeList.clear();
    for (auto x : ori)
        edgeList.push_back(x);
    sort(edgeList.begin(), edgeList.end());
    reverse(edgeList.begin(), edgeList.end());
    p.clear();
    height.clear();
    initialize(N);
    for (auto x : edgeList)
    {
        if (!isSameSet(get<1>(x), get<2>(x)))
        {
            unionSet(get<1>(x), get<2>(x));
            mst[get<1>(x)].push_back({get<2>(x), get<0>(x)});
            mst[get<2>(x)].push_back({get<1>(x), get<0>(x)});
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    initialize(N);
    for (int i = 0; i < M; ++i)
    {
        int a, b, val;
        cin >> a >> b >> val;
        ori.push_back({val, a, b});
    }
    make_mst(N);
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int cmd;
        cin >> cmd;
        if (cmd == 1)
        {
            int a, b;
            cin >> a >> b;
            ori[a - 1] = {b, get<1>(ori[a - 1]), get<2>(ori[a - 1])};
            make_mst(N);
        }
        else
        {
            int a, b, val;
            cin >> a >> b >> val;
            bool vis[N + 1];
            fill(vis, vis + N + 1, false);
            vis[a] = true;
            stack<int> dfs;
            dfs.push(a);
            bool poss = false;
            while (!dfs.empty())
            {
                int cur = dfs.top();
                dfs.pop();
                if (cur == b)
                {
                    poss = true;
                    break;
                }
                for (auto x : mst[cur])
                {
                    if (x.second >= val && !vis[x.first])
                    {
                        dfs.push(x.first);
                        vis[x.first] = true;
                    }
                }
            }
            cout << poss << endl;
        }
    }
}