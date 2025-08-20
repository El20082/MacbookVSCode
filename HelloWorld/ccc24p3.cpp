#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    vector<int> arra;
    vector<int> arrb;
    vector<pair<int, int>> arrap;
    vector<pair<int, int>> arrbp;
    int last = -1;
    for (int i = 0; i < N; ++i)
    {
        int a;
        cin >> a;
        if (a != last)
        {
            arra.push_back(a);
            last = a;
            if (!arrap.empty())
                arrap[arrap.size() - 1].second = i - 1;
            arrap.push_back({i, -1});
        }
    }
    arrap[arrap.size() - 1].second = N - 1;
    last = -1;
    for (int i = 0; i < N; ++i)
    {
        int b;
        cin >> b;
        if (b != last)
        {
            arrb.push_back(b);
            last = b;
            if (!arrbp.empty())
                arrbp[arrbp.size() - 1].second = i - 1;
            arrbp.push_back({i, -1});
        }
    }
    arrbp[arrbp.size() - 1].second = N - 1;
    int cur = 0;
    int points[arrb.size()];
    for (int i = 0; i < arra.size(); ++i)
    {
        if (arra[i] == arrb[cur])
        {
            points[cur] = i;
            cur += 1;
        }
        if (cur == arrb.size())
            break;
    }
    if (cur != arrb.size())
    {
        cout << "NO"
             << "\n";
        return 0;
    }
    else
        cout << "YES"
             << "\n";
    vector<tuple<char, int, int>> operation;
    for (int i = 0; i < arrb.size(); ++i)
    {
        if (arrbp[i].first < arrap[points[i]].first)
            operation.push_back({'L', arrbp[i].first, arrap[points[i]].first});
    }
    for (int i = arrb.size() - 1; i >= 0; --i)
    {
        if (arrbp[i].second > arrap[points[i]].second)
            operation.push_back({'R', arrap[points[i]].second, arrbp[i].second});
    }
    cout << operation.size() << "\n";
    for (auto k : operation)
    {
        cout << get<0>(k) << " " << get<1>(k) << " " << get<2>(k) << "\n";
    }
}