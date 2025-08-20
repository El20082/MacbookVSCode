#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);
    int N, L, R, Y;
    cin >> N >> L >> R >> Y;
    vector<pair<int, int>> points;
    int cnt = 0;
    for (int i = 0; i < N; ++i)
    {
        int x, v, h;
        cin >> x >> v >> h;
        int num = gcd(v, h);
        v = v / num;
        h = h / num;
        int last = (h * Y - x * v) / v;
        int fir = (h * Y + x * v) / v;
        if ((h * Y - x * v) % v != 0)
            fir += 1;
        if (fir < L)
            cnt += 1;
        else
            points.push_back(make_pair(fir, 1));
        if (last <= R)
            points.push_back(make_pair(last, -1));
        cout << "calc " << x << " " << fir << " " << last << endl;
    }
    sort(points.begin(), points.end());
    int arr[N + 1];
    for (int i = 0; i <= N; ++i)
        arr[i] = 0;
    pair<int, int> p = points.at(0);
    arr[cnt] += p.first - 1 - L + 1;
    cout << "interval " << L << " " << p.first - 1 << " " << cnt << endl;
    for (int i = 1; i < 2 * N; ++i)
    {
        pair<int, int> p_str = points.at(i - 1);
        pair<int, int> p_end = points.at(i);
        cnt += p_str.second;
        arr[cnt] += p_end.first - p_str.first;
        cout << "interval " << p_str.first << " " << p_end.first - 1 << " " << cnt << endl;
    }
    cout << arr[0] << endl;

    for (int i = 1; i < N + 1; ++i)
    {
        arr[i] = arr[i - 1] + arr[i];
        cout << arr[i] << endl;
        ;
    }
    cout << endl;
}