#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int z = 0; z < 5; ++z)
    {
        int R, C, row;
        cin >> R >> C >> row;
        set<int> rows, cols;
        for (int i = 0; i < row; ++i)
        {
            int x, y;
            cin >> x >> y;
            rows.insert(x);
            cols.insert(y);
        }
        int atk = rows.size() * R + cols.size() * C - rows.size() * cols.size();
        cout << R * C - atk << endl;
    }
}