#include <bits/stdc++.h>
using namespace std;

long equal[(long)1e9 + 1];
long unequal[(long)1e9 + 1];

long find(long a, int p)
{
    if (p == 0)
    {
        if (unequal[a] == a)
            return a;
        return unequal[a] = find(a, p);
    }
    else
    {
        if (equal[a] == a)
            return a;
        return equal[a] = find(a, p);
    }
}

void combine(long a, long b)
{
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    for (int z = 0; z < t; ++z)
    {
        for (int i = 1; i <= 1e9; ++i)
        {
            equal[i] = i;
            unequal[i] = i;
        }
        int k;
        cin >> k;
        for (int i = 0; i < k; ++i)
        {
            int a, b, p;
            cin >> a >> b >> p;
            a = find(a, p);
            b = find(b, p);
        }
    }
}