#include <bits/stdc++.h>
using namespace std;

bool even[200001];
char symbol[200001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, Q;
    cin >> N >> Q;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt % 2 == 0)
            even[i] = 1;
        even[i] = even[i] + even[i - 1];
    }
    set<int> change;
    symbol[0] = '+';
    for (int i = 1; i < N; ++i)
    {
        cin >> symbol[i];
        if (symbol[i] == '+')
            change.push_back(i);
    }
    for (int i = 0; i < Q; ++i)
    {
        int a, b;
        cin >> a >> b;
        auto it = change.lower_bound(a);
        auto it2 = change.upper_bound(b);
        if (*it != a && *it2 != b)
        {
        }
    }
}