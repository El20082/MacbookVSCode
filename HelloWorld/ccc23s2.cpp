#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long arr[N + 1];
    long length[N + 1];
    fill(length, length + N + 1, LONG_MAX);
    length[1] = 0;
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    for (int i = 1; i <= N; ++i)
    {
        long cur = 0;
        for (int j = 1; j <= min(abs(i - 1), abs(N - i)); ++j)
        {
            cur += abs(arr[i - j] - arr[i + j]);
            length[j * 2 + 1] = min(length[j * 2 + 1], cur);
        }
    }
    for (int i = 1; i <= N - 1; ++i)
    {
        long cur = abs(arr[i] - arr[i + 1]);
        length[2] = min(length[2], cur);
        for (int j = 1; j <= min(abs(i - 1), abs(N - (i + 1))); ++j)
        {
            cur += abs(arr[i - j] - arr[i + 1 + j]);
            length[j * 2 + 2] = min(length[j * 2 + 2], cur);
        }
    }
    for (int i = 1; i < N; ++i)
        cout << length[i] << " ";
    cout << length[N] << endl;
}