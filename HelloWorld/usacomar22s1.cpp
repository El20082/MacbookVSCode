#include <bits/stdc++.h>
using namespace std;

const set<long long> arr[19];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int C, N;
    cin >> C >> N;
    long long arr[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        arr[i] = 0;
        string team;
        cin >> team;
        for (int j = C - 1; j >= 0; --j)
        {
            if (team[C - j - 1] == 'G')
                arr[i] += (long long)pow(2, j);
        }
    }
    long long ans[N + 1];
    fill(ans, ans + N + 1, -1);
    for (int i = 1; i <= N; ++i)
    {
        for (int j = i + 1; j <= N; ++j)
        {
            ans[j] = max(ans[j], (long long)__builtin_popcount(arr[i] ^ arr[j]));
            ans[i] = max(ans[i], (long long)__builtin_popcount(arr[i] ^ arr[j]));
        }
        cout << ans[i] << endl;
    }
}