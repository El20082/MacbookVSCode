#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(false);
    cin.tie(0);
    int x, y, N;
    cin >> x >> y >> N;
    vector<pair<int, int>> arr;
    for (int i = 1; i <= N; ++i)
    {
        arr.push_back(make_pair(i, N / i));
    }
    int psa[y][x];
    cin >> psa[0][0];
    for (int i = 0; i < y; ++i)
    {
        for (int j = 0; j < x; ++j)
        {
            if (i == 0 && j == 0)
                continue;
            int cur;
            cin >> cur;
            if (i - 1 < 0)
                psa[i][j] = psa[i][j - 1] + cur;
            else if (j - 1 < 0)
                psa[i][j] = psa[i - 1][j] + cur;
            else
                psa[i][j] = cur + psa[i - 1][j] + psa[i][j - 1] - psa[i - 1][j - 1];
        }
    }
    int ans = 0;
    for (auto p : arr)
    {
        for (int i = 0; i <= y - p.second; ++i)
        {
            for (int j = 0; j <= x - p.first; ++j)
            {
                if (i - 1 < 0 && j - 1 < 0)
                    ans = max(ans, psa[i + p.second - 1][j + p.first - 1]);
                else if (i - 1 < 0)
                    ans = max(ans, psa[i + p.second - 1][j + p.first - 1] - psa[i + p.second - 1][j - 1]);
                else if (j - 1 < 0)
                    ans = max(ans, psa[i + p.second - 1][j + p.first - 1] - psa[i - 1][j + p.first - 1]);
                else
                    ans = max(ans, psa[i + p.second - 1][j + p.first - 1] - psa[i - 1][j + p.first - 1] - psa[i + p.second - 1][j - 1] + psa[i - 1][j - 1]);
            }
        }
    }
    cout << ans << "\n";
}