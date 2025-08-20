#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long a, b;
    cin >> a >> b;
    long long cur = 1, cnt2 = 0, cnt5 = 0;
    while (true)
    {
        if ((long long)ceil((double)a / (cur * 2)) * cur * 2 > b)
            break;
        cur *= 2;
        cnt2 += 1;
    }
    cur = 1;
    while (true)
    {
        if ((long long)ceil((double)a / (cur * 5)) * cur * 5 > b)
            break;
        cur *= 5;
        cnt5 += 1;
    }
    cout << min(cnt2, cnt5) << "\n";
}