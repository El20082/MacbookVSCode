#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, Q;
    cin >> N >> Q;
    long long maxodd[N + 1];
    long long maxeven[N + 1];
    long long minodd[N + 1];
    long long mineven[N + 1];
    long long psa[N + 1];
    psa[0] = 0;
    maxeven[0] = -1;
    maxodd[0] = -1;
    for (long long i = 1; i <= N; ++i)
    {
        cin >> psa[i];
        psa[i] = psa[i - 1] + psa[i];
        if (psa[i] % 2 == 0)
        {
            maxeven[i] = psa[i];
            maxodd[i] = maxodd[i - 1];
        }
        if (psa[i] % 2 == 1)
        {
            maxodd[i] = psa[i];
            maxeven[i] = maxeven[i - 1];
        }
    }
    if (psa[N] % 2 == 0)
    {
        mineven[N] = psa[N];
        minodd[N] = -1;
    }
    else
    {
        minodd[N] = psa[N];
        mineven[N] = -1;
    }
    for (long long i = N - 1; i >= 0; --i)
    {
        if (psa[i] % 2 == 0)
        {
            mineven[i] = psa[i];
            minodd[i] = minodd[i + 1];
        }
        else
        {
            minodd[i] = psa[i];
            mineven[i] = mineven[i + 1];
        }
    }
    for (int i = 0; i <= N; ++i)
        cout << psa[i] << " ";
    cout << endl;
    for (int i = 0; i <= N; ++i)
        cout << maxodd[i] << " ";
    cout << endl;
    for (int i = 0; i <= N; ++i)
        cout << maxeven[i] << " ";
    cout << endl;
    for (int i = 0; i <= N; ++i)
        cout << minodd[i] << " ";
    cout << endl;
    for (int i = 0; i <= N; ++i)
        cout << mineven[i] << " ";
    cout << endl;
    for (long long i = 0; i < Q; ++i)
    {
        long long l, r, x;
        cin >> l >> r >> x;
        if (x % 2 == 0)
        {
            cout << maxeven[r] << " " << mineven[l - 1] << endl;
            cout << maxodd[r] << " " << minodd[l - 1] << endl;
            long long emax = 0;
            if (maxeven[r] != -1 && mineven[l - 1] != -1)
                emax = max(emax, maxeven[r] - mineven[l - 1]);
            if (maxodd[r] != -1 && minodd[l - 1] != -1)
                emax = max(emax, maxodd[r] - minodd[l - 1]);
            if (x <= emax)
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
        else
        {
            cout << maxeven[r] << " " << minodd[l - 1] << endl;
            cout << maxodd[r] << " " << mineven[l - 1] << endl;
            long long omax = 0;
            if (maxeven[r] != -1 && minodd[l - 1] != -1)
                omax = max(omax, maxeven[r] - minodd[l - 1]);
            if (maxodd[r] != -1 && mineven[l - 1] != -1)
                omax = max(omax, maxodd[r] - mineven[l - 1]);
            if (x <= omax)
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
}