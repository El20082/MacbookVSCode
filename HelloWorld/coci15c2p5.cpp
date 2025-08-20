#include <bits/stdc++.h>
using namespace std;

long long N;
long long arr[1000001];
long long BIT[1000002];
pair<long long, long long> psa[1000001];

void update(long long a, long long val)
{
    while (a <= N + 1)
    {
        BIT[a] += val;
        a += a & -a;
    }
}

long long query(long long a)
{
    long long sum = 0;
    while (a > 0)
    {
        sum += BIT[a];
        a -= a & -a;
    }
    return sum;
}

int main()
{
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 1; i <= N; ++i)
    {
        cin >> psa[i].first;
        psa[i].second = i;
    }
    long long P;
    cin >> P;
    psa[0].first -= P;
    for (int i = 1; i <= N; ++i)
        psa[i].first += psa[i - 1].first - P;
    sort(psa, psa + N + 1);
    long long sum = 0;
    for (int i = 0; i <= N; ++i)
    {
        sum += query(psa[i].second + 1);
        update(psa[i].second + 1, 1);
    }
    cout << sum << "\n";
}