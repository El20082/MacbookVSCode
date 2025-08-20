#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;

    multiset<int> card;
    for (int i = 0; i < N; ++i)
    {
        int x;
        cin >> x;
        card.insert(x);
    }
    if (recur(0, card))

    {
        cout << order.top();
        order.pop();
        while (!order.empty())
        {
            cout << " " << order.top();
            order.pop();
        }
        cout << "\n";
    }
    else
        cout << -1 << "\n";
}