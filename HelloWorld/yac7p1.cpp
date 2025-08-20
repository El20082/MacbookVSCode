#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    queue<int> order_even;
    queue<int> order_odd;
    long long cnt_even = 0;
    long long cnt_odd = 0;
    int num_even = 0;
    for (int i = 1; i <= N; ++i)
    {
        int nxt;
        cin >> nxt;
        if (nxt % 2 == 1)
        {
            cnt_odd += nxt / 2;
            order_odd.push(i);
        }
        if (nxt % 2 == 0)
        {
            cnt_even += nxt / 2;
            order_even.push(i);
            num_even += 1;
        }
    }
    bool first = true;
    if (order_odd.size() > 0)
    {
        cout << cnt_even + cnt_odd - num_even << endl;
        cout << order_odd.front();
        first = false;
        order_odd.pop();
    }
    else
        cout << cnt_even + cnt_odd << endl;

    while (order_even.size() > 0 && order_odd.size() > 1)
    {
        if (order_even.front() < order_odd.front())
        {
            if (!first)
                cout << " ";
            else
                first = false;
            cout << order_even.front();
            order_even.pop();
        }
        else
        {
            if (!first)
                cout << " ";
            else
                first = false;
            cout << order_odd.front();
            order_odd.pop();
            cout << " " << order_odd.front();
            order_odd.pop();
        }
    }
    while (order_even.size() > 0)
    {
        if (!first)
            cout << " ";
        else
            first = false;
        cout << order_even.front();
        order_even.pop();
    }
    while (order_odd.size() > 0)
    {
        if (!first)
            cout << " ";
        else
            first = false;
        cout << order_odd.front();
        order_odd.pop();
    }
}