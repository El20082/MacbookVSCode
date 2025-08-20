#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, N;
    cin >> R >> N;
    vector<tuple<int, int, int, int>> sqr;
    for (int i = 0; i < R; ++i)
    {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        sqr.push_back({a, b, a + c, b + d});
    }
    set<int> vis;
    for (int i = 1; i <= N; ++i)
    {
        int a, b;
        cin >> a >> b;
        for (int j = 0; j < sqr.size(); ++j)
        {
            int w = get<0>(sqr[j]), x = get<1>(sqr[j]), y = get<2>(sqr[j]), z = get<3>(sqr[j]);
            if (w <= a && a <= y && x <= b && b <= z)
                vis.insert(j);
        }
    }
    cout << vis.size() << "\n";
}