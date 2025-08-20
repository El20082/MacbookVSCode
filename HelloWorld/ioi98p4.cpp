#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long N;
    cin >> N;
    long ans = 0;
    vector<tuple<long, long, long, long>> xaxis;
    vector<tuple<long, long, long, long>> yaxis;
    for (long i = 0; i < N; ++i)
    {
        long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if (count(yaxis.begin(), yaxis.end(), (make_tuple(x1, y1, y2, 1))) < 1)
            yaxis.push_back(make_tuple(x1, y1, y2, 1));
        if (count(yaxis.begin(), yaxis.end(), (make_tuple(x2, y1, y2, -1))) < 1)
            yaxis.push_back(make_tuple(x2, y1, y2, -1));
        if (count(xaxis.begin(), xaxis.end(), (make_tuple(y1, x1, x2, 1))) < 1)
            xaxis.push_back(make_tuple(y1, x1, x2, 1));
        if (count(xaxis.begin(), xaxis.end(), (make_tuple(y2, x1, x2, -1))) < 1)
            xaxis.push_back(make_tuple(y2, x1, x2, -1));
    }
    cout << "hori " << endl;
    for (long i = 0; i < xaxis.size(); ++i)
    {
        vector<pair<long, long>> range;
        tuple<long, long, long, long> cur = xaxis.at(i);
        cout << "coords " << get<0>(cur) << " " << get<1>(cur) << " " << get<2>(cur) << endl;
        long L = get<1>(cur), R = get<2>(cur);
        long cnt = 0;
        for (long ii = 0; ii < yaxis.size(); ++ii)
        {
            if (get<1>(yaxis.at(ii)) < get<0>(cur) && get<0>(cur) < get<2>(yaxis.at(ii)))
            {
                if (get<0>(yaxis.at(ii)) < L)
                    cnt += get<3>(yaxis.at(ii));
                else if (get<0>(yaxis.at(ii)) <= R)
                {
                    cout << "y coord " << get<0>(yaxis.at(ii)) << " " << get<1>(yaxis.at(ii)) << " " << get<2>(yaxis.at(ii)) << " " << get<3>(yaxis.at(ii)) << endl;
                    cout << "line at " << get<0>(yaxis.at(ii)) << endl;
                    range.push_back(make_pair(get<0>(yaxis.at(ii)), get<3>(yaxis.at(ii))));
                }
            }
        }
        sort(range.begin(), range.end());
        cout << "here" << endl;
        for (long ii = 0; ii < range.size() - 1; ++ii)
        {
            cnt += range.at(ii).second;
            cout << "range " << range.at(ii).first << " " << range.at(ii + 1).first << " " << cnt << endl;
            if (cnt == 1)
                ans += range.at(ii + 1).first - range.at(ii).first;
        }
        cout << ans << endl;
    }
    cout << "verti " << endl;
    for (long i = 0; i < yaxis.size(); ++i)
    {
        vector<pair<long, long>> range;
        tuple<long, long, long, long> cur = yaxis.at(i);
        cout << "coords " << get<0>(cur) << " " << get<1>(cur) << " " << get<2>(cur) << endl;
        long L = get<1>(cur), R = get<2>(cur);
        long cnt = 0;
        for (long ii = 0; ii < xaxis.size(); ++ii)
        {
            if (get<1>(xaxis.at(ii)) <= get<0>(cur) && get<0>(cur) <= get<2>(xaxis.at(ii)))
            {
                if (get<0>(xaxis.at(ii)) < L)
                    cnt += get<3>(xaxis.at(ii));
                else if (get<0>(xaxis.at(ii)) <= R)
                {
                    cout << "line at " << get<0>(xaxis.at(ii)) << endl;
                    range.push_back(make_pair(get<0>(xaxis.at(ii)), get<3>(xaxis.at(ii))));
                }
            }
        }
        sort(range.begin(), range.end());
        for (long ii = 0; ii < range.size() - 1; ++ii)
        {
            cnt += range.at(ii).second;
            cout << "range " << range.at(ii).first << " " << range.at(ii + 1).first << " " << cnt << endl;
            if (cnt == 1)
                ans += range.at(ii + 1).first - range.at(ii).first;
        }
        cout << ans << endl;
    }
    cout << ans << endl;
}