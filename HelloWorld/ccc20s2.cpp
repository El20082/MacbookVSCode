#include <bits/stdc++.h>
using namespace std;

int M, N;
int arr[1001][1001];
bool vis[1001][1001];
vector<pair<int, int>> edgeList[1000001];

bool recur(int x, int y)
{
    if (x == M && y == N)
        return 1;
    if (edgeList[arr[x][y]].size() == 0)
        return 0;
    bool poss = false;
    for (auto k : edgeList[arr[x][y]])
    {
        if (!vis[k.first][k.second])
        {
            vis[k.first][k.second] = true;
            poss = poss || recur(k.first, k.second);
        }
    }
    return poss;
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N;
    for (int i = 1; i <= M; ++i)
        for (int j = 1; j <= N; ++j)
        {
            cin >> arr[i][j];
            edgeList[i * j].push_back({i, j});
        }
    vis[1][1] = true;
    if (recur(1, 1))
        cout << "yes\n";
    else
        cout << "no\n";
}