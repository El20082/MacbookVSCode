#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    int last = -1, lasti = -1;
    double g = INT_MAX;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt != -1)
        {
            if (lasti != -1)
            {
                if (nxt < last)
                {
                    cout << -1 << "\n";
                    return 0;
                }
                g = min(g, (double)(nxt - last) / (i - lasti));
            }
            last = nxt;
            lasti = i;
        }
    }
    if (g == INT_MAX)
        cout << "Infinity\n";
    else
        cout << (int)g << "\n";
}