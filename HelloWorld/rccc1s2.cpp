#include <bits/stdc++.h>
using namespace std;
int N;
map<long long, int> mps[7000];
map<long long, int> maps;
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    long long arr[N + 1];
    for (int i = 1; i <= N; ++i)
        cin >> arr[i];
    long long sum = 0;
    for (int i = 1; i <= N; ++i)
    {
        for (int j = 1; j < i; ++j)
        {
            long long prod = arr[i] * arr[j];
            sum += maps[prod] - mps[i][prod] - mps[j][prod];
            maps[prod]++;
            mps[i][prod]++;
            mps[j][prod]++;
        }
    }

    cout << sum * 8 << "\n";
}