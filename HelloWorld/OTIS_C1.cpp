#include <bits/stdc++.h>
using namespace std;

int main()
{
    // 2155^3 > 10^5 = 10^10 > 987654321
    // p < 10^5, q < 2155
    // sieves to get primes up to 100000
    bool sieves[100001];
    fill(sieves, sieves + 100001, true);
    sieves[2] = true;
    vector<long long> primes;
    for (int i = 2; i <= 100000; ++i)
    {
        if (sieves[i])
        {
            primes.push_back(i);
            for (int j = 2; j <= 100000 / i; ++j)
                sieves[j * i] = false;
        }
    }
    // brute force check
    long long cnt = 0;
    for (int i = 0; i < primes.size(); ++i)
    {
        for (int j = 0; j < primes.size(); ++j)
        {
            long long p = primes[i];
            long long q = primes[j];
            long long N = p * p + q * q * q;
            if (q > 2155)
                break;
            if (N > 9876543210)
                break;
            else if (N >= 1023456789)
            {
                set<long long> digs;
                for (long long z = 0; z <= 9; ++z)
                {
                    digs.insert((N / (long long)pow(10, z)) % 10);
                }
                if (digs.size() == 10)
                {
                    /*
                    // prints every pair of (p, q) and respective N
                    cout << p << " " << q << "  " << N << endl;
                    */
                    cnt++;
                }
            }
        }
    }
    cout << cnt << "\n";
}