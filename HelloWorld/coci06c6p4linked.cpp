#include <bits/stdc++.h>
using namespace std;
char grid[30002][32];
set<int> obstacle[32];
pair<int, int> to[30002][32];

void simulate(int r, int c)
{
    int curr = r, curc = c;
    while (grid[r + 1][c] != 'X')
    {
        cout << "cur " << r << " " << c << endl;
        curr = *(upper_bound(obstacle[c].begin(), obstacle[c].end(), r)) - 1;
        if (curr != r)
        {
            to[r][c] = {curr, curc};
            r = curr;
            c = curc;
        }
        if (grid[r + 1][c] == 'O')
        {
            if (grid[r + 1][c - 1] == '.' && grid[r][c - 1] == '.')
            {
                curr = r + 1;
                curc = c - 1;
                to[r][c] = {curr, curc};
                r = curr;
                c = curc;
            }
            else if (grid[r + 1][c + 1] == '.' && grid[r][c + 1] == '.')
            {
                curr = r + 1;
                curc = c + 1;
                to[r][c] = {curr, curc};
                r = curr;
                c = curc;
            }
            else
                break;
        }
        cout << "nxt " << r << " " << c << endl;
        if (grid[r + 1][c] == 'X')
            break;
    }
    to[curr][curc] = {-1, -1};
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, C;
    cin >> R >> C;
    fill(grid[R + 1], grid[R + 1] + C + 1, 'X');
    for (int i = 1; i <= C; ++i)
        obstacle[i].insert(R + 1);
    for (int i = 1; i <= R; ++i)
    {
        string str;
        cin >> str;
        grid[i][0] = 'X', grid[i][31] = 'X';
        fill(to[i], to[i] + C + 1, make_pair(-1, -1));
        for (int j = 1; j <= C; ++j)
        {
            grid[i][j] = str[j - 1];
            if (grid[i][j] == 'X')
                obstacle[j].insert(i);
        }
    }
    for (int i = 1; i <= C; ++i)
        simulate(1, i);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int c;
        cin >> c;
        int lastr = 1, lastc = c;
        int curr = 1, curc = c;
        while (to[curr][curc].first != -1 && to[curr][curc].second != -1)
        {
            auto store = to[curr][curc];
            lastr = curr;
            lastc = curc;
            curr = store.first;
            curc = store.second;
        }
        cout << "fall on " << curr << " " << curc << endl;
        grid[curr][curc] = 'O';
        obstacle[curc].insert(curr);
        for (int i = 1; i <= R; ++i)
        {
            for (int j = 1; j <= C; ++j)
                cout << grid[i][j];
            cout << endl;
        }
        cout << endl;
        if (curr == 1)
            continue;
        simulate(lastr, lastc);
    }
    for (int i = 1; i <= R; ++i)
    {
        for (int j = 1; j <= C; ++j)
            cout << grid[i][j];
        cout << endl;
    }
}