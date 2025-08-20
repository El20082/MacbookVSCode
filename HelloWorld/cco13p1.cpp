#include <bits/stdc++.h>
using namespace std;

set<long long> cnt;

void factor(long long X)
{

    for (int i = 1; i <= sqrt(X); ++i)
    {
        if (X % i == 0 && X / i - 1 > i)
            cnt.insert(X / i - 1);
    }
}

int main()
{
    long long X;
    cin >> X;
    for (long long i = 2; i <= sqrt(X); ++i)
    {
        long long a = X;
        vector<long long> store;
        while (a > 0)
        {
            store.push_back(a % i);
            a -= a % i;
            a /= i;
        }
        bool poss = true;
        for (int i = 0; i < store.size() / 2; ++i)
        {
            if (store[i] != store[store.size() - i - 1])
            {
                poss = false;
                break;
            }
        }
        if (poss)
            cnt.insert(i);
    }
    factor(X);
    for (long long k : cnt)
        cout << k << endl;
}