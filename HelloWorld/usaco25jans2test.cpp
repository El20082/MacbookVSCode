#include <bits/stdc++.h>
using namespace std;
long long diff[200003];
int arr[200003];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for (int zz = 0; zz < T; ++zz)
    {
        long long N, M;
        cin >> N >> M;
        long long sum = 0;
        set<int> test;
        for (int i = 0; i < N; ++i)
        {
            long long x;
            cin >> x;
            x = x % M;
            sum += min(x, M - x);
            test.insert(x);
            arr[i + 1] = x;
        }
        for (auto k : test)
        {
            long long cnt = 0;
            for (int i = 1; i <= N; ++i)
            {
                long long val = arr[i] - k;
                if (val < 0)
                    val += M;
                cnt += min(val, M - val);
            }
            sum = min(sum, cnt);
        }
        cout << sum << "\n";
    }
}