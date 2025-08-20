
#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    long long X;
    cin >> N >> X;
    set<long long> ss;
    set<long long> doubles;
    for (int i = 0; i < N; ++i)
    {
        long long x;
        cin >> x;
        if (ss.count(x) > 0)
            doubles.insert(x);
        else
            ss.insert(x);
    }
    for (long long k : ss)
    {
        if (ss.count((k ^ X)) > 0)
        {
            if (X != 0 || doubles.count(k) > 0)
            {
                cout << "YES"
                     << "\n";
                return 0;
            }
        }
    }
    cout << "NO"
         << "\n";
}