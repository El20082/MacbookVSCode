#include <bits/stdc++.h>
#include <numeric>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> arr;
    for (int i = 0; i < N; ++i)
    {
        int x, y;
        cin >> x >> y;
        arr.push_back(make_pair(x, y));
    }
    sort(arr.begin(), arr.end());
    int cnt = 0;
    for (int i = 0; i < M; ++i)
    {
        int k, d;
        cin >> k >> d;
        cout << "gcd(6, 20) = " << gcd(6, 20) << endl;
        int gcd = std::gcd(k, d);
        k = k / gcd;
        d = d / gcd;
        map<pair<int, int>, int> map;
        for (int ii = 0; ii < arr.size(); ++ii)
        {
            int x = arr[ii].first, y = arr[ii].second;
            int numer = y * d - x * k;
            int denom = d;
            int gcd = std::gcd(numer, denom);
            numer = numer / gcd;
            denom = denom / gcd;
            if (map.count(make_pair(numer, gcd)) == 0)
                map.insert({make_pair(numer, gcd), 1});
            else
                map.at(make_pair(numer, gcd)) += 1;
        }
        for (auto const &x : map)
        {
            cnt += (x.second * (x.second - 1)) / 2;
        }
    }
    cout << cnt;
}