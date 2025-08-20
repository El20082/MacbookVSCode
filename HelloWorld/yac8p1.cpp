#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    int sum = 0;
    int l = N + 1, r = 0;
    for (int i = 1; i <= N; ++i)
    {
        int x;
        cin >> x;
        if (x == i && r < i)
        {
            sum += max(0, r - l + 1);
            l = N + 1;
            r = i;
        }
        else
        {
            l = min(l, min(x, i));
            r = max(r, max(x, i));
        }
    }
    sum += max(0, r - l + 1);
    cout << sum << "\n";
}