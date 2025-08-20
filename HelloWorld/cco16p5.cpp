#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    vector<tuple<ll, ll, ll, ll>> xaxis;
    vector<pair<ll, ll>> yaxis;
    vector<tuple<ll, ll, ll, ll>> xaxis1;
    ll ans = 0;
    int K;
    cin >> K;
    vector<pair<int, int>> zomb;
    for (int i = 0; i < K; ++i)
    {
        ll x, y;
        cin >> x >> y;
        zomb.push_back({x, y});
    }
    int Q;
    cin >> Q;
    for (auto k : zomb)
    {
        ll x1 = max(1, k.first - Q) - 1, x2 = min(N, k.first + Q), y1 = max(1, k.second - Q) - 1, y2 = min(M, k.second + Q);
        xaxis.push_back({x1, y1, y2, 1});
        xaxis.push_back({x2, y1, y2, -1});
        x1 = max(1, k.first - Q + 1) - 1, x2 = min(N, k.first + Q - 1), y1 = max(1, k.second - Q + 1) - 1, y2 = min(M, k.second + Q - 1);
        xaxis.push_back({x1, y1, y2, -1000000000});
        xaxis.push_back({x2, y1, y2, 1000000000});
    }
    sort(xaxis.begin(), xaxis.end());
    for (int i = 0; i < xaxis.size() - 1; ++i)
    {
        tuple<ll, ll, ll, ll> fir = xaxis[i];
        tuple<ll, ll, ll, ll> snd = xaxis[i + 1];
        yaxis.push_back({get<1>(fir), get<3>(fir)});
        yaxis.push_back({get<2>(fir), -get<3>(fir)});
        sort(yaxis.begin(), yaxis.end());
        ll cur = 0;
        for (int i = 0; i < yaxis.size() - 1; ++i)
        {
            cur += yaxis[i].second;
            if (cur > 0)
                ans += (yaxis[i + 1].first - yaxis[i].first) * (get<0>(snd) - get<0>(fir));
        }
    }
    cout << ans << endl;
}