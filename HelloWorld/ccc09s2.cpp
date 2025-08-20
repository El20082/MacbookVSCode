#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int R, L;
    cin >> R >> L;
    int ans = 0;
    int arr[R];
    for (int i = 0; i < R; ++i)
    {
        int N = 0;
        for (int ii = L - 1; ii >= 0; --ii)
        {
            int cur;
            cin >> cur;
            if (cur == 1)
                N += pow(2, ii);
        }
        arr[i] = N;
    }
    set<int> s;
    for (int i = 1; i <= R; ++i)
    {
        int cur = arr[i - 1];
        for (int ii = i; ii <= R; ++ii)
        {
            cur ^= arr[ii];
        }
        s.insert(cur);
    }
    cout << s.size() << endl;
}