#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<pair<int, int>> a;
    vector<pair<int, int>> b;
    vector<pair<int, int>> c;
    vector<pair<int, int>> d;
    int grid[N + 1][N + 1];
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j <= N; ++j)
        {
            int x;
            cin >> x;
            if (x == 1)
            {
                a.push_back({i, j});
                b.push_back({j, N + 1 - i});
                c.push_back({N + 1 - i, N + 1 - j});
                d.push_back({N + 1 - j, i});
            }
        }
    }
    for (int i = 1; i <= N; ++i)
        for (int j = 1; j <= N; ++j)
            cin >> grid[i][j];
    bool poss = true;
    for (auto k : a)
    {
        if (grid[k.first][k.second] != 1)
        {
            poss = false;
            break;
        }
    }
    if (poss)
    {
        cout << "Yes\n";
        return 0;
    }
    poss = true;
    for (auto k : b)
    {
        if (grid[k.first][k.second] != 1)
        {
            poss = false;
            break;
        }
    }
    if (poss)
    {
        cout << "Yes\n";
        return 0;
    }
    poss = true;
    for (auto k : c)
    {
        if (grid[k.first][k.second] != 1)
        {
            poss = false;
            break;
        }
    }
    if (poss)
    {
        cout << "Yes\n";
        return 0;
    }
    poss = true;
    for (auto k : d)
    {
        if (grid[k.first][k.second] != 1)
        {
            poss = false;
            break;
        }
    }
    if (poss)
    {
        cout << "Yes\n";
        return 0;
    }
    cout << "No\n";
}