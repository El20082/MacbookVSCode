#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long ans[10] = {0, 56, 376, 2000, 9152, 35168, 108080, 248784, 389488, 389488};
    for (int zz = 0; zz < 5; zz++)
    {
        int N;
        cin >> N;
        cout << ans[N] << "\n";
    }
}