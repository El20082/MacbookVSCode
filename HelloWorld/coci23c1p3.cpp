#include <bits/stdc++.h>
using namespace std;

int grid[4001][4001];
int ans[4001][4001];
deque<pair<int, int>> dq;

void push(int val)
{
    int cnt = 0;
    while (!dq.empty() && dq.back().first < val)
    {
        cnt += dq.back().second + 1;
        dq.pop_back();
    }
    dq.push_back({val, cnt});
}

void pop()
{
    if (dq.front().second > 0)
        dq.front().second--;
    else
        dq.pop_front();
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < M; ++j)
            cin >> grid[i][j];
    int r, s;
    cin >> r >> s;
    for (int i = 0; i < N; ++i)
    {
        for (int j = 0; j < s; ++j)
            push(grid[i][j]);
        ans[i][0] = dq.front().first;
        for (int j = 1; j <= M - s; ++j)
        {
            push(grid[i][j + s - 1]);
            pop();
            ans[i][j] = dq.front().first;
        }
        dq.clear();
    }
    swap(ans, grid);
    for (int j = 0; j < M; ++j)
    {
        for (int i = 0; i < r; ++i)
            push(grid[i][j]);
        ans[0][j] = dq.front().first;
        for (int i = 1; i <= N - r; ++i)
        {
            push(grid[i + r - 1][j]);
            pop();
            ans[i][j] = dq.front().first;
        }
        dq.clear();
    }
    for (int i = 0; i <= N - r; ++i)
    {
        cout << ans[i][0];
        for (int j = 1; j <= M - s; ++j)
            cout << " " << ans[i][j];
        cout << "\n";
    }
}