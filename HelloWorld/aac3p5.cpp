#include <bits/stdc++.h>
using namespace std;

int N, M;

char grid[3001][3001];
int len[3001][3001];
vector<tuple<int, long long, long long>> edgeList;
int ans[3001];

int p[30003001], h[30003001];
bool poss[30003001];

void initialize()
{
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= M; ++j)
        {
            p[i * 10000 + j] = i * 10000 + j;
            if (i == 1)
                poss[i * 10000 + j] = i * 10000 + j;
        }
    }
}

long long findSet(long long i)
{
    if (p[i] == i)
        return i;
    return p[i] = findSet(p[i]);
}

void unionSet(long long x, long long y)
{
    x = findSet(x);
    y = findSet(y);
    if (x == y)
        return;
    if (h[x] > h[y])
        swap(x, y);
    p[x] = y;
    if (poss[x] && !poss[y])
        poss[y] = true;
    if (h[x] == h[y])
        h[y] += 1;
}

int32_t main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    initialize();
    fill(ans, ans + M + 1, -1);
    set<long long> reaches;
    for (int i = 1; i <= N; ++i)
    {
        int cnt = -1;
        long long l = -1;
        for (int j = 1; j <= M; ++j)
        {
            cin >> grid[i][j];
            if (grid[i][j - 1] == '#' && grid[i][j] == '#')
            {
                unionSet(i * 10000 + j - 1, i * 10000 + j);
                if (i == N)
                {
                    reaches.insert(i * 10000 + j - 1);
                    reaches.insert(i * 10000 + j);
                }
            }
            else if (grid[i][j - 1] == '#' && grid[i][j] == '.')
            {
                l = i * 10000 + j - 1;
                cnt = 1;
            }
            else if (cnt != -1 && grid[i][j] == '.')
                cnt += 1;
            else if (grid[i][j] == '#' && cnt != -1)
            {
                edgeList.push_back({-cnt, l, i * 10000 + j});
                cnt = -1;
            }
        }
    }
    for (int j = 1; j <= M; ++j)
    {
        int cnt = -1;
        long long l = -1;
        for (int i = 1; i <= N; ++i)
        {
            if (grid[i - 1][j] == '#' && grid[i][j] == '#')
            {
                unionSet((i - 1) * 10000 + j, i * 10000 + j);
                if (i == N)
                    reaches.insert(i * 10000 + j);
            }
            else if (grid[i - 1][j] == '#' && grid[i][j] == '.')
            {
                l = (i - 1) * 10000 + j;
                cnt = 1;
            }
            else if (cnt != -1 && grid[i][j] == '.')
                cnt += 1;
            else if (grid[i][j] == '#' && cnt != -1)
            {
                edgeList.push_back({-cnt, l, i * 10000 + j});
                cnt = -1;
            }
        }
    }
    sort(edgeList.begin(), edgeList.end());
    long long cur = max(M, N);
    for (auto x : edgeList)
    {
        if (findSet(get<1>(x)) != findSet(get<2>(x)))
        {
            if (cur > -get<0>(x))
            {
                set<long long> copy = reaches;
                for (auto k : copy)
                {
                    if (poss[findSet(k)])
                    {
                        if (cur == max(M, N))
                            ans[k % 10000] = 0;
                        else
                            ans[k % 10000] = cur;
                        reaches.erase(k);
                    }
                }
                cur = -get<0>(x);
            }
            unionSet(get<1>(x), get<2>(x));
            int x1 = get<1>(x) / 10000, y1 = get<1>(x) % 10000;
            int x2 = get<2>(x) / 10000, y2 = get<2>(x) % 10000;
            if (x1 == N && ans[y1] == -1)
            {
                reaches.insert(x1 * 10000 + y1);
            }
            if (x2 == N && ans[y2] == -1)
            {
                reaches.insert(x2 * 10000 + y2);
            }
        }
    }
    for (auto k : reaches)
    {
        if (poss[findSet(k)])
        {
            if (cur == max(M, N))
                ans[k % 10000] = 0;
            else
                ans[k % 10000] = cur;
        }
    }
    cout << ans[1];
    for (int i = 2; i <= M; ++i)
        cout << " " << ans[i];
    cout << "\n";
}