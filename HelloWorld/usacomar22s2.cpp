#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long arr[N + 1];
    long long original[N + 1];
    long long psa[N + 1];
    arr[0] = 0;
    long long ans = 0;
    psa[0] = 0;
    for (int i = 1; i <= N; ++i)
    {
        cin >> arr[i];
        original[i] = arr[i];
    }
    sort(arr, arr + N + 1);
    for (int i = 1; i <= N; ++i)
    {
        psa[i] = psa[i - 1] + arr[i];
        ans += i * arr[i];
    }
    int Q;
    cin >> Q;
    for (int z = 0; z < Q; ++z)
    {
        long long pos, val;
        cin >> pos >> val;
        long long remove = lower_bound(arr, arr + N + 1, original[pos]) - arr;
        long long add = lower_bound(arr, arr + N + 1, val) - arr;
        if (add <= remove)
        {
            cout << ans - original[pos] * remove + (psa[remove - 1] - psa[add - 1]) + val * add << endl;
        }
        else
        {
            cout << ans - original[pos] * remove + val * (add - 1) - (psa[add - 1] - psa[remove]) << endl;
        }
    }
}
