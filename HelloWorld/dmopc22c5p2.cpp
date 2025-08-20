#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N % 2 == 1)
    {
        cout << 1;
        for (int i = 1; i <= N - 2; ++i)
        {
            if (i % 2 == 1)
                cout << " " << -(2 * i + 1);
            else
                cout << " " << (2 * i + 1);
        }
        cout << " " << N - 1 << "\n";
    }
    else
    {
        cout << -(N / 2 + 1);
        for (int i = N / 2; i >= 2; --i)
            cout << " " << -i;
        for (int i = 1; i < N / 2; ++i)
            cout << " " << i;
        cout << " " << N << "\n";
    }
}

/*
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    if (N == 1)
        cout << 1 << endl;
    else if (N == 2)
        cout << "1 -1" << endl;
    else if (N == 3)
        cout << "1 -2 1" << endl;
    else if (N == 4)
        cout << "1 -1 -1 1" << endl;
    else
    {
        long long L = 1, R = N, base = -1, num = -1;
        long long target = (N + 1) * N / 4;
        while (L <= R)
        {
            long long m = L + (R - L) / 2;
            long long cur = ((m + 1) * m) / 2;
            if (target <= cur)
            {
                num = cur;
                base = m;
                R = m - 1;
            }
            else
                L = m + 1;
        }
        long long dif = num - target;
        long long arr[N + 1];
        fill(arr, arr + N + 1, -1);
        for (int i = 1; i <= N - base - (N - base) / 2; ++i)
            arr[i] = 1000000;
        arr[N - base - (N - base) / 2 + 1] = dif / 2 - 1;
        arr[N - (N - base) / 2] = dif - dif / 2 - 1;
        for (int i = N - (N - base) / 2 + 1; i <= N; ++i)
            arr[i] = 1000000;
        for (int i = 1; i < N; ++i)
            cout << arr[i] << " ";
        cout << arr[N] << "\n";
    }
}
*/