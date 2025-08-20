#include <bits/stdc++.h>
using namespace std;

vector<tuple<int, int, int, int, int>> inp;
queue<tuple<int, int, int>> q;
vector<pair<int, int>> cols;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        double m = (y2 - y1) / (x2 - x1);
        inp.push_back({x1, y1, x2, m, i});
    }
    sort(inp.begin(), inp.end());
    for (auto k : inp)
    {
        int x = get<0>(k), y = get<1>(k), x2 = get<2>(k), m = get<3>(k), i = get<4>(k);
        while (get<1>(q.front()) < x)
            q.pop();
        int num = q.size();
        for (int i = 0; i < num; ++i)
        {
        }
    }
}