#include <bits/stdc++.h>
using namespace std;

int mark[100001][3];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    pair<int, int> m[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> m[i].second;
    for (int i = 1; i <= N; ++i)
        cin >> m[i].first;
    for (int i = 1; i <= N; ++i)
    {
        mark[i][0] = max(max(mark[i - 1][0] + m[i].first, mark[i - 1][1] + m[i].first), mark[i - 1][2] + m[i].first);
        mark[i][1] = mark[i - 1][0] + m[i].second;
        mark[i][2] = mark[i - 1][1] + m[i].second;
    }
    cout << max(mark[N][0], max(mark[N][1], mark[N][2])) << "\n";
}