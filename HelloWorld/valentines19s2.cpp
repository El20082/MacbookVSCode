#include <bits/stdc++.h>
using namespace std;

bool spot[100001][100001];
bool row[100001];
bool col[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int cmd, a, b;
        cin >> cmd >> a >> b;
        if (cmd == 1)
        {
            row[a] = !row[a];
            col[b] = !col[b];
            spot[a][b] = !spot[a][b];
        }
        if (cmd == 2)
        {
            if ((row[a] + col[b] + spot[a][b]) % 2 == 0)
                cout << 0 << "\n";
            else
                cout << 1 << "\n";
        }
    }
}