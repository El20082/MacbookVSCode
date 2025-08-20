#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long T;
    cin >> T;
    long long arr[10003];
    for (int i = 2; i <= 10001; ++i)
        arr[i] = i + 1;
    arr[0] = 1;
    arr[1] = 0;
    int nxt = 2;
    int prev = 0, cur = 1;
    for (int i = 1; i < T; ++i)
    {
        char op;
        cin >> op;
        if (op == '=')
        {
            long long x;
            cin >> x;
            arr[cur] = abs(x) + (arr[cur] / (long long)1e14) * (long long)1e14;
            if (x < 0)
                arr[cur] += 1e13;
        }
        else if (op == '>')
        {
            long store = (prev ^ (arr[cur] / (long long)1e14));
            prev = cur;
            cur = store;
        }
        else if (op == '<')
        {
            long store = cur ^ (arr[prev] / (long long)1e14);
            cur = prev;
            prev = store;
        }
        else if (op == '+')
        {
            long long x;
            cin >> x;
            arr[prev] = (arr[prev] % (long long)1e14) + ((cur ^ (arr[prev] / (long long)1e14)) ^ nxt) * (long long)1e14;
            arr[cur] = arr[cur] % (long long)1e14 + ((prev ^ (arr[cur] / (long long)1e14)) ^ nxt) * (long long)1e14;
            arr[nxt] = abs(x) + (prev ^ cur) * (long long)1e14;
            if (x < 0)
                arr[nxt] += 1e13;
            cur = nxt;
            nxt += 1;
        }
        else if (op == '-')
        {
            long nxt = prev ^ (arr[cur] / (long long)1e14);
            arr[prev] = arr[prev] % (long long)1e14 + ((cur ^ (arr[prev] / (long long)1e14)) ^ nxt) * (long long)1e14;
            arr[nxt] = arr[nxt] % (long long)1e14 + ((cur ^ (arr[nxt] / (long long)1e14)) ^ prev) * (long long)1e14;
            cur = nxt;
        }
        else
        {
            if ((arr[cur] / (long long)1e13) % 2)
                cout << "-";
            cout << (arr[cur] % (long long)1e13) << endl;
        }
    }
}