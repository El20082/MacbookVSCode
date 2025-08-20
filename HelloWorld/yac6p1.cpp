#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    int cnt = 0;
    for (int i = 1; i <= N - 1; ++i)
    {
        for (int j = i + 1; j <= N; ++j)
        {
            cout << i << " " << j << endl;
            cnt++;
            if (cnt == M)
                return 0;
        }
    }
}