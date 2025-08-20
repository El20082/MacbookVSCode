#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N, K;
    cin >> N >> K;
    set<int> arr[N + 1];
    int cur[N + 1];
    for (int i = 1; i <= N; ++i)
    {
        cur[i] = i;
        arr[i].insert(i);
    }
    for (int i = 1; i <= K; ++i)
    {
        int a, b;
        cin >> a >> b;
        int store = cur[b];
        cur[b] = cur[a];
        cur[a] = store;
        arr[a].insert(cur[a]);
        arr[b].insert(cur[b]);
    }
    for (int i = 1; i <= N; ++i)
    {
    }
}