#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long T;
    cout << flush;
    cin >> T;
    for (long i = 0; i < T; ++i)
    {
        cout << "? 3 0 0 0 30 30 0" << endl;
        cout << flush;
        int a, b, c;
        cin >> a >> b >> c;
        int ab = a - (a + b - 30) / 2;
        cout << "? 0 " << ab << endl;
        cout << flush;
        int x1;
        cin >> x1;
        int y1 = a - x1, y2 = 30 - b + x1;
        int x2 = 60 - c - y2;
        cout << "! " << (x2 - x1) * (y2 - y1) << endl;
        cout << flush;
    }
}