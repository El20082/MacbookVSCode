#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long N, M, P;
    cin >> N >> M >> P;
    long long dist[P + 1];
    for (int i = 1; i <= P; ++i)
        cin >> dist[i];
    set<int> arr[P + 1];
    for (int i = 0; i < M; ++i)
    {
        int a, b;
        cin >> a >> b;
        arr[a].insert(b);
    }
    set<int> cur_path;
}