#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        double N, M, D, X, Y;
        cin >> N >> M >> D >> X >> Y;
        set<pair<double, double>> vis;
        pair<double, double> cur = {0, D};
        double t = 0;
        int dir = 1;
        X = -X;
        double incpt = D;
        long long cnt = 0;
        while (vis.count(cur) < 1 && cnt <= 10)
        {
            cnt += 1;
            vis.insert(cur);
            if (dir == 1)
            {
                double store = cur.first;
                cur.first = -incpt * Y / X;
                cur.second = 0;
                t += abs(cur.first - store) / X;
                if (cur.first == M && cur.second == 0)
                    dir = 3;
                else
                {
                    X = -X;
                    incpt = cur.second - X / Y * cur.first;
                    dir = 2;
                }
            }
            else if (dir == 2)
            {
                double store = cur.first;
                cur.first = M;
                cur.second = M * X / Y + incpt;
                t += abs(cur.first - store) / X;
                if (cur.first == M && cur.second == N)
                    dir = 4;
                else
                {
                    X = -X;
                    incpt = cur.second - X / Y * cur.first;
                    dir = 3;
                }
            }
            else if (dir == 3)
            {
                double store = cur.first;
                cur.first = (N - incpt) * Y / X;
                cur.second = N;
                t += abs(cur.first - store) / X;
                if (cur.first == 0 && cur.second == N)
                    dir = 1;
                else
                {
                    X = -X;
                    incpt = cur.second - X / Y * cur.first;
                    dir = 4;
                }
            }
            else if (dir == 4)
            {
                double store = cur.first;
                cur.first = 0;
                cur.second = incpt;
                t += abs(cur.first - store) / X;
                if (cur.first == 0 && cur.second == 0)
                    dir = 2;
                else
                {
                    X = -X;
                    incpt = cur.second - X / Y * cur.first;
                    dir = 1;
                }
            }
        }
        cout << t << endl;
    }
}