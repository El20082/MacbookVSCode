#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long X, Y, Q;
    cin >> X >> Y >> Q;
    for (long long i = 0; i < Q; ++i)
    {
        long long k;
        cin >> k;
        if (k < X + Y - max(X, Y))
            cout << 9 << endl;
        else if (k == X + Y - max(X, Y))
            cout << 8 << endl;
        else if (k <= X + Y - min(X, Y))
            cout << 9 << endl;
        else if (k == X + Y)
            cout << 1 << endl;
        else
            cout << 0 << endl;
    }
}