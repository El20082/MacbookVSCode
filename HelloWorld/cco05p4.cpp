#include <bits/stdc++.h>
using namespace std;

bool sieves[10000001];
set<int> ps;

void comp()
{
    for (int i = 2; i <= 10000 / 2; ++i)
    {
        if (!sieves[i])
        {
            ps.insert(i);
            for (int j = 2; j <= 10000000 / i; ++j)
                sieves[i * j] = true;
        }
    }
    for (int i = 10000 / 2 + 1; i <= 10000000 / 2; ++i)
    {
        if (!sieves[i])
        {
            for (int j = 2; j <= 10000000 / i; ++j)
                sieves[i * j] = true;
        }
    }
}

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    comp();
    for (int zz = 0; zz < t; ++zz)
    {
        int n;
        cin >> n;
        long long arr[n + 1];
        arr[0] = 0;
        for (int i = 1; i <= n; ++i)
        {
            cin >> arr[i];
            arr[i] += arr[i - 1];
        }
        bool poss = false;
        for (int m = 2; m <= n; ++m)
        {
            for (int i = m; i <= n; ++i)
            {
                bool pp = false;
                if (arr[i] - arr[i - m] <= 10000000 && !sieves[arr[i] - arr[i - m]])
                    pp = true;
                else if (arr[i] - arr[i - m] > 10000000)
                {
                    pp = true;
                    for (auto k : ps)
                    {
                        if ((arr[i] - arr[i - m]) % k == 0)
                        {
                            pp = false;
                            break;
                        }
                    }
                }
                if (pp)
                {
                    cout << "Shortest primed subsequence is length " << m << ":";
                    for (int k = i - m + 1; k <= i; ++k)
                        cout << " " << (arr[k] - arr[k - 1]);
                    cout << "\n";
                    poss = true;
                    break;
                }
            }
            if (poss)
                break;
        }
        if (!poss)
            cout << "This sequence is anti-primed.\n";
    }
}