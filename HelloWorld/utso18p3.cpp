#include <bits/stdc++.h>
using namespace std;
int arr[1000001];

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, T, K, V;
    cin >> N >> T >> K >> V;
    for (int i = 0; i < V; ++i)
    {
        int x;
        cin >> x;
        arr[x] = 1;
    }
    stack<int> empty;
    long long num = 0;
    for (int i = 1; i <= T; ++i)
    {
        num += arr[i];
        if (arr[i] == 0)
            empty.push(i);
    }
    long long ans = 0;
    while (num < K)
    {
        arr[empty.top()] = 1;
        empty.pop();
        ans += 1;
        num += 1;
    }
    for (int i = 2; i <= N - T + 1; ++i)
    {
        num += arr[i + T - 1] - arr[i - 1];
        if (arr[i + T - 1] == 0)
            empty.push(i + T - 1);
        while (num < K)
        {
            arr[empty.top()] = 1;
            empty.pop();
            ans += 1;
            num += 1;
        }
    }
    cout << ans << "\n";
}