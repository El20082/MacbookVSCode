#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, M;
    cin >> N >> M;
    set<int> used;
    int sum = ((M + 1) * M) / 2;
    for (int i = 0; i < N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt <= M && used.count(nxt) < 1)
        {
            sum -= nxt;
            used.insert(nxt);
        }
    }
    cout << sum << endl;
}