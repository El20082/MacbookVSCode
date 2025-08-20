#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    set<int> empty;
    int N, K;
    cin >> N >> K;
    for (int i = 1; i <= K; ++i)
    {
        int x;
        cin >> x;
        empty.insert(x);
    }
    empty.insert(N + *empty.begin());
    int dist = 0;
    int person = -1;
    for (int i = 1; i <= K + 1; ++i)
    {
        int nxt;
        cin >> nxt;
        int it = *empty.lower_bound(nxt);
        if (dist < it - nxt)
        {
            dist = it - nxt;
            person = i;
        }
    }
    cout << person << "\n";
}