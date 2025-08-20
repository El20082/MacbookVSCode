#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long W = 0;
    for (int i = 0; i < N; ++i)
    {
        long long cur;
        cin >> cur;
        if ((long)(log2(cur)) % 2 == 0 && cur != 1)
            W++;
    }
    if (W % 2 == 1)
        cout << "ALICE" << endl;
    else
        cout << "BOB" << endl;
}