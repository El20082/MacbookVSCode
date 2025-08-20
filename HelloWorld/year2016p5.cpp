#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int Q;
    cin >> Q;
    for (int zz = 0; zz < Q; ++zz)
    {
        int a, n, x;
        cin >> a >> n >> x;
        int numdig = ceil(log2(n));
        if (a == 1)
        {
            if (numdig <= x)
                cout << 1 << "\n";
            else
                cout << min(n, (int)pow(2, numdig - (x - 1))) - 1 << "\n";
        }
        else
        {
            if (x == 1)
                cout << numdig << "\n";
            else
            {
                int dig = log2(x - 1);
                cout << numdig - dig + 1 << "\n";
            }
        }
    }
}