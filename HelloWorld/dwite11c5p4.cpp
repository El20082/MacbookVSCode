#include <bits/stdc++.h>
using namespace std;

int arr[22][22];

void run(int x, int y, bool last)
{
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> lvl[51];

    for (int i = 0; i <= N + 1; ++i)
    {
        for (int j = 0; j <= M + 1; ++j)
        {
            if (i == 0 || i == N + 1 || j == 0 || j == M + 1)
                arr[i][j] = -1;
            else
            {
                cin >> arr[i][j];
                lvl[arr[i][j]].push_back({i, j});
            }
        }
    }
}