#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, W;
    cin >> N >> W;
    vector<tuple<double, int, int>> workers;
    for (int i = 1; i <= N; ++i)
    {
        int a, b;
        cin >> a >> b;
        workers.push_back({b / a, a, i});
    }
    sort(workers.begin(), workers.end());
    priority_queue<tuple<int, double, int>> que;
    set<int> ppls;
    long long unit = get<1>(workers[0]);
    double ratio = get<0>(workers[0]), ind = get<2>(workers[0]);
    que.push({unit, ratio, ind});
    double cur = ratio;
    long long units = unit;
    ppls.insert(get<2>(workers[0]));
    for (int i = 1; i <= N - 1; ++i)
    {
        double r = get<0>(workers[i]);
        long long u = get<1>(workers[i]), inds = get<2>(workers[i]);
        que.push({u, r, inds});
        ppls.insert(i);
        if (r > cur)
            cur = r;
        units += u;
        if (cur * units > W)
        {
            auto out = que.top();
            units -= get<0>(out);
            ppls.erase(get<2>(out));
            que.pop();
        }
    }
    cout << size(que) << "\n";
    cout << *ppls.begin();
    for (auto k : ppls)
    {
        if (k != *ppls.begin())
            cout << " " << k;
    }
    cout << "\n";
}