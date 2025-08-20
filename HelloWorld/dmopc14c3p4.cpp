#include <bits/stdc++.h>
using namespace std;

int psa[100001][129];
int factors[100001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    factors[1] = 1;
    psa[1][1] += 1;
    for (int i = 2; i <= 100000; ++i)
    {
        factors[i] += 1;
        for (int j = 1; j <= 100000 / i; ++j)
            factors[i * j] += 1;
        psa[i][factors[i]] += 1;
    }
    for (int i = 1; i <= 128; ++i)
    {
        for (int j = 1; j <= 100001; ++j)
            psa[j][i] = psa[j][i] + psa[j - 1][i];
    }
    int T;
    cin >> T;
    for (int i = 0; i < T; ++i)
    {
        int K, A, B;
        cin >> K >> A >> B;
        if (K >= 129)
        {
            cout << 0 << "\n";
            continue;
        }
        cout << psa[B][K] - psa[A - 1][K] << "\n";
    }
}