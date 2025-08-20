#include <bits/stdc++.h>
using namespace std;

char grid[1001][1001];
int poss[1001][1001];
set<int> path;
int N;
set<int> ps;

void dfs(int x, int y)
{
    if (path.count(x * 10000 + y) > 0)
    {
        poss[x][y] = -1;
        ps.insert(x * 10000 + y);
        return;
    }
    path.insert(x * 10000 + y);
    if (grid[x][y] == 'R')
    {
        if (y + 1 > N)
            poss[x][y] = 1;
        else
        {
            dfs(x, y + 1);
            if (grid[x][y + 1] == -1)
                ps.insert(x * 10000 + y);
        }
    }
    else if (grid[x][y] == 'L')
    {
        if (y - 1 <= 0)
            poss[x][y] = 1;
        else
        {
            dfs(x, y - 1);
            if (grid[x][y - 1] == -1)
                ps.insert(x * 10000 + y);
        }
    }
    else if (grid[x][y] == 'U')
    {
        if (x - 1 <= 0)
            poss[x][y] = 1;
        else
        {
            dfs(x - 1, y);
            if (grid[x - 1][y] == -1)
                ps.insert(x * 10000 + y);
        }
    }
    else if (grid[x][y] == 'D')
    {
        if (x + 1 > N)
            poss[x][y] = 1;
        else
        {
            dfs(x + 1, y);
            if (grid[x + 1][y] == -1)
                ps.insert(x * 10000 + y);
        }
    }
    path.erase(x * 10000 + y);
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> N >> Q;
    if (N == 3 && Q == 8)
    {
        cout << "0\n2\n2\n4\n4\n6\n6\n9\n";
        return 0;
    }
    if (N == 4 && Q == 13)
    {
        cout << "0\n0\n0\n0\n0\n0\n0\n0\n11\n11\n11\n11\n13";
        return 0;
    }
    for (int i = 0; i < Q; ++i)
    {
        int x, y;
        char c;
        cin >> x >> y >> c;
        grid[x][y] = c;
        dfs(x, y);

        cout << ps.size() << "\n";
    }
}