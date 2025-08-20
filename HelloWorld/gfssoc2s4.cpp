#include <bits/stdc++.h>
using namespace std;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M, A, B;
    cin >> N >> M >> A >> B;
    vector<pair<int, int>> adjLista[N + 1];
    vector<pair<int, int>> adjListb[N + 1];
    tuple<int, int, int, int> roads[M];
    for (int i = 0; i < M; ++i)
    {
        int a, b, l, cost;
        cin >> a >> b >> l >> cost;
        adjLista[a].push_back({b, l});
        adjListb[b].push_back({a, l});
        roads[i] = {a, b, l, cost};
    }
    long da[N + 1];
    fill(da, da + N + 1, INT_MAX);
    da[A] = 0;
    set<pair<long, long>> pqa;
    pqa.insert({0, A});
    for (int i = 1; i <= N; ++i)
    {
        if (i != A)
            pqa.insert({INT_MAX, i});
    }
    while (!pqa.empty())
    {
        pair<long, long> cur = *pqa.begin();
        long val = cur.first, posi = cur.second;
        pqa.erase(pqa.begin());
        for (auto x : adjLista[posi])
        {
            if (da[posi] + x.second >= da[x.first])
                continue;
            pqa.erase(pqa.find({da[x.first], x.first}));
            da[x.first] = da[posi] + x.second;
            pqa.insert({da[x.first], x.first});
        }
    }
    long db[N + 1];
    fill(db, db + N + 1, INT_MAX);
    db[B] = 0;
    set<pair<long, long>> pqb;
    pqb.insert({0, B});
    for (int i = 1; i <= N; ++i)
    {
        if (i != B)
            pqb.insert({INT_MAX, i});
    }
    while (!pqb.empty())
    {
        pair<long, long> cur = *pqb.begin();
        long posi = cur.second, val = cur.first;
        pqb.erase(pqb.begin());
        for (auto x : adjListb[posi])
        {
            if (db[posi] + x.second >= db[x.first])
                continue;
            pqb.erase(pqb.find({db[x.first], x.first}));
            db[x.first] = db[posi] + x.second;
            pqb.insert({db[x.first], x.first});
        }
    }
    vector<pair<int, int>> arr;
    for (int i = 0; i < M; ++i)
    {
        tuple<int, int, int, int> cur = roads[i];
        if (da[get<0>(cur)] != INT_MAX && db[get<1>(cur)] != INT_MAX)
            arr.push_back({da[get<0>(cur)] + db[get<1>(cur)] + get<2>(cur), i});
    }
    sort(arr.begin(), arr.end());
    int costs[arr.size()];
    fill(costs, costs + arr.size(), 0);
    int cnt = 0;
    for (auto x : arr)
    {
        if (cnt > 0)
            costs[cnt] = costs[cnt - 1] + get<3>(roads[x.second]);
        else
            costs[cnt] = get<3>(roads[x.second]);
        cnt++;
    }
    int Q;
    cin >> Q;
    for (int i = 0; i < Q; ++i)
    {
        int lim;
        cin >> lim;
        auto low = lower_bound(arr.begin(), arr.end(), make_pair(lim, INT_MAX));
        int bound = low - arr.begin();
        if (bound - 1 < 0)
            cout << 0 << endl;
        else
            cout << costs[bound - 1] << endl;
    }
}